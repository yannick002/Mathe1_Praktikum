#include <C_DGLSolver.h>
#include <iostream>

CMyVektor C_DGLSolver::ableitungen(CMyVektor y,double x){
    if(DGLHoeherOrdnung){
        DGLHigherOrderFunc func = std::get<DGLHigherOrderFunc>(dglFunction); //Je nachdem welche Typ func ist wird der wird eine andere Funktion aus dglFunction ausgesucht
        const int size = y.getDimension(); //Größe des übergeben Vektors, also die Ordnung des DGL
        CMyVektor firstOrders(size); //Neuen Vektor erstellen

        for(int i = 0; i<size-1; i++){
            firstOrders[i] =  y[i+1]; //Die Ableitung von y0 ist y1, von y1 ist y2 usw.
        }

        firstOrders[size-1] = func(y,x); //Die Ableitung von yn ist genau der Funktionswert von y an der Stelle x. Bsp: y2' = 2x*y0^3*y1+x^4*y1*y2
        return firstOrders;//Vektor mit eindimensionalen Differenzialgleichungen

    }else{
        DGLSystemFunc func = std::get<DGLSystemFunc>(dglFunction);
        CMyVektor result = func(y,x); //Die Ableitung bei einem System ist ja einfach die Berechnung der Funktion
        return result;
    }
}
CMyVektor C_DGLSolver::euler(double x, double xEnd, int anzahlSchritte, CMyVektor y){
    //xStart = der X Startwert also im ersten Beispiel 0
    //xEnd = der Endwert der erreicht werden soll, also im ersten Beispiel 2
    //anzahlSchritte ist selbsterklärend
    //y_start = der Vektor mit den Startwerten, also hier ein Vektor [(0),(1)]
    const double h = (xEnd-x)/double(anzahlSchritte); //h berechnen
    int i = 0;
    CMyVektor derv(y); //Vektor für die Ableitung erstellen
    while(fabs(x-xEnd)>h*0.5){
        derv = ableitungen(y,x); //Ableitung berechnen
        y = y+derv*h; //Hier Euler Schritt machen
        x+=h; //x aktualisieren
        i++;  
    }

    return y;

}

CMyVektor C_DGLSolver::heun(double xStart, double xEnd, int anzahlSchritte, CMyVektor y_start){
    const double h = (xEnd-xStart)/double(anzahlSchritte);
    int i = 0;
    CMyVektor dervMittel(y_start); //Die Ableitung des Mittelwerts
    CMyVektor derv(y_start); //Die Ableitung des Originalwerts
    CMyVektor testSchritt(y_start); //Der Testschritt der gemacht wird
    while(i<anzahlSchritte){
        derv = ableitungen(y_start,xStart); //Ableitung an der Originalstelle speichern
        testSchritt = y_start+derv*h; //Testschritt durchführen
        dervMittel = (ableitungen(y_start,xStart)+ableitungen(testSchritt,xStart+h))*0.5; //Die Ableitung an dem Mittel von original Ableitung und Ableitung an der Testschrittstelle durchführen
        y_start = y_start+dervMittel*h; //Euler Schritt aber mit dem Mittelwert
        xStart+=h; //x wieder erhöhen
        i++;
    }
    return y_start;
}
CMyVektor C_DGLSolver::heun3(double xStart, double xEnd, int anzahlSchritte, CMyVektor y_start){
    const double h = (xEnd-xStart)/double(anzahlSchritte);
    int i = 0;
    CMyVektor derv2(y_start); //Die Ableitung des Mittelwerts
    CMyVektor derv(y_start); //Die Ableitung des Originalwerts
    CMyVektor testSchritt(y_start); //Der Testschritt der gemacht wird
    CMyVektor derv3(y_start);
    while(i<anzahlSchritte){
        derv = ableitungen(y_start,xStart); //Ableitung an der Originalstelle speichern
        testSchritt = y_start+derv*(h/3); //Testschritt durchführen
        derv2 = ableitungen(testSchritt,xStart+h/3);
        testSchritt = y_start+derv2*((2/3.0)*h);
        derv3 = ableitungen(testSchritt, xStart+(2*h/3));
        derv = (derv*0.25+derv3*0.75); //Die Ableitung an dem Mittel von original Ableitung und Ableitung an der Testschrittstelle durchführen
        y_start = y_start+derv*h; //Euler Schritt aber mit dem Mittelwert
        xStart+=h; //x wieder erhöhen
        i++;
    }
    return y_start;
}
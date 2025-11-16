class vect
{
protected: 
    int nelem;   // nombre d'éléments
    int *adr;    // adresse zone dynamique

public:
    vect(int n) { 
        nelem = n; 
        adr = new int[n]; 
    }

    ~vect() { 
        delete[] adr; 
    }

    int& operator[](int i) {
        return adr[i];
    }
};

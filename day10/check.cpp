class time{
    public:
    void set_time(int , int ,int)
    void print()

    private:
    int hour
    int min
    int sec
}

// time.cpp

void time :: set_time(int h ,int m ,int s){
    hour=(h>=0 && h<24)? h:0;
    min= m
    sec=s
}

void time::print(){
    cout<< hour
     cout<< min
      cout<< sec
}

// main.cpp
int main(){
    
}
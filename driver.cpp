#include "queue_using_array.h"             // this header already includes iostream and other basic headers

int main(){

    int n = 0;
    if(!(std::cin>>n)) return 1;

    class queue Q(n);
    int result = 0;
    int choice = 0;
    bool run = true;

while(run){                                
    std::cout<<"\n1. ENQUEUE\n";
    std::cout<<"2. DEQUEUE\n";
    std::cout<<"3. DISPLAY\n";
    std::cout<<"4. EXIT\n";
    std::cout<<"ENTER CHOICE: ";
    if(!(std::cin>>choice)) break;   // EOF: exit instead of spinning
        

    switch(choice){
    case 1:
        if(!(std::cin>>result)) return 0;
        Q.enqueue(result);
        break;

    case 2:
        result = Q.dequeue();
        printf("res - %d\n",result);
        break;
    case 3:    
        Q.display();
        break;
    case 4:
        run = false;
        break;    
    }

    
}
    return 0;
}

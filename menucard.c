/*menu card for the restaurant 
what are needed 
1 welcome
2 options with price at last  
one item to choose 
3 bill with gst 
4 loop 
scan to see choice 
switch for choice pf pizza addded for cart 
default sorry we dont have this item 
*/
#include <stdio.h>

int main()
{
    int choice, quantity;
    int total = 0;
    

    // Quantity calculation variables 
    int masaladosa = 0, idlivada = 0, bisibelebath = 0, pongal = 0;
    int vegbiryani = 0, butternaan = 0, paneerbuttermasala = 0;
    int cholebhature = 0, palakpaneer = 0, gulabjamun = 0;

    printf("\n \nWelcome to  Indian Restaurant!\n ");

    do
    {
        
        printf("\n====================================\n");
        printf("         INDIAN RESTAURANT MENU\n");
        printf("====================================\n");
        printf("1.  Masala Dosa          - Rs 60\n");
        printf("2.  Idli Vada            - Rs 50\n");
        printf("3.  Bisi Bele Bath       - Rs 80\n");
        printf("4.  Pongal               - Rs 70\n");
        printf("5.  Veg Biryani          - Rs 150\n");
        printf("6.  Butter Naan          - Rs 40\n");
        printf("7.  Paneer Butter Masala - Rs 180\n");
        printf("8.  Chole Bhature        - Rs 120\n");
        printf("9.  Palak Paneer         - Rs 170\n");
        printf("10. Gulab Jamun          - Rs 50\n");
        printf("0. Exit\n");
        printf("====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        // menu choice options
        
        while(choice < 0 || choice >10)
        {
            if (choice < 0)
                printf("Menu number cannot be negative!\n");//If negative number are entered
            else
                printf("Sorry! We don't have this item.\n");// If more than the menu order is selected 
            
            printf("Enter your choice: ");
            scanf("%d", &choice);
        }
        
       
        // to exit the loop when exit is choosed
        if (choice == 0)
        {
            printf("\nGenerating Bill...\n");
            break;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        // Quantity check
        while (quantity <= 0)
        {
            printf("Please enter a valid quantity.\n");
            printf("Enter quantity: ");
            scanf("%d", &quantity);
        }
        
        // to calculate the items quantity and total
        switch (choice)
        {
            case 1:
                masaladosa = masaladosa + quantity;
                total = total + 60 * quantity;
                break;

            case 2:
                idlivada = idlivada + quantity;
                total = total + 50 * quantity;
                break;

            case 3:
                bisibelebath = bisibelebath + quantity;
                total =total + 80 * quantity;
                break;

            case 4:
                pongal = pongal + quantity;
                total = total + 70 * quantity;
                break;

            case 5:
                vegbiryani = vegbiryani + quantity;
                total = total + 150 * quantity;
                break;

            case 6:
                butternaan = butternaan + quantity;
                total = total + 40 * quantity;
                break;

            case 7:
                paneerbuttermasala = paneerbuttermasala + quantity;
                total = total + 180 * quantity;
                break;

            case 8:
                cholebhature = cholebhature + quantity;
                total = total + 120 * quantity;
                break;

            case 9:
                palakpaneer = palakpaneer + quantity;
                total = total + 170 * quantity;
                break;

            case 10:
                gulabjamun = gulabjamun + quantity;
                total = total + 50 * quantity;
                break;

        }
    
    } while (choice != 0);// do while loop end

    // bill printing 
    printf("\n====================================\n");
    printf("              FINAL BILL\n");
    printf("====================================\n");

    if (masaladosa > 0)
        printf("Masala Dosa          %d x 60  = %d\n",masaladosa, masaladosa * 60);

    if (idlivada > 0)
        printf("Idli Vada            %d x 50  = %d\n",idlivada, idlivada * 50);

    if (bisibelebath > 0)
        printf("Bisi Bele Bath       %d x 80  = %d\n",bisibelebath, bisibelebath * 80);

    if (pongal > 0)
        printf("Pongal               %d x 70  = %d\n",pongal, pongal * 70);

    if (vegbiryani > 0)
        printf("Veg Biryani          %d x 150 = %d\n",vegbiryani, vegbiryani * 150);

    if (butternaan > 0)
        printf("Butter Naan          %d x 40  = %d\n",butternaan, butternaan * 40);

    if (paneerbuttermasala > 0)
        printf("Paneer Butter Masala %d x 180 = %d\n",paneerbuttermasala, paneerbuttermasala * 180);

    if (cholebhature > 0)
        printf("Chole Bhature        %d x 120 = %d\n",cholebhature, cholebhature * 120);

    if (palakpaneer > 0)
        printf("Palak Paneer         %d x 170 = %d\n",palakpaneer, palakpaneer * 170);

    if (gulabjamun > 0)
        printf("Gulab Jamun          %d x 50  = %d\n",gulabjamun, gulabjamun * 50);

    // GST Calculation
    float gst, final_bill;
    
    gst = total * 0.18;
    final_bill = total + gst;

    printf("------------------------------------\n");
    printf("Subtotal      : Rs %d\n", total);
    printf("GST (18%%)     : Rs %.2f\n", gst);
    printf("------------------------------------\n");
    printf("Final Amount  : Rs %.2f\n", final_bill);
    printf("====================================\n");
    printf("Thank You! Visit Again.\n \n");

    return 0;
}
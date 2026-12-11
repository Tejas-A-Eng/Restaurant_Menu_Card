/*
Restaurant Menu Card

Requirements:
1. Welcome message.
2. Menu options with prices.
3. Bill generation with GST.
4. Use of loop.
5. Use scanf() to read the user's choice.
6. Use switch-case for menu selection.
7. Display an appropriate message for unavailable items.
8. appropriate while loop condition  
*/
#include <stdio.h>

int main()
{
    int choice, quantity;
    int loop = 0, total = 0;
    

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
        if (loop > 0) // to remove mistakenly added quantity it will show in list after it runs loop for 1 time 
        {
            printf("11. To edit quantity \n");
        }
        printf("0. Exit\n");
        printf("====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        int edit = 0;
        
        if (choice == 11 && loop > 0)
        {
            edit = choice; // choice will be copied to edit 
            printf("Enter your choice to edit: ");
            scanf("%d", &choice); // scan which item to edit and choice gets overwritten
        }
        

        // menu choice options
        //If negative number are entered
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

        if(edit == 11){
            quantity = 0 - quantity; // since we need to remove the quantity here quantity is converted to negative
        }

        // Quantity check
        while (edit == 0 && quantity <= 0)
        {
            printf("Please enter a valid quantity.\n");
            printf("Enter quantity: ");
            scanf("%d", &quantity);
        }
        
        // to calculate the items quantity and total
        int price = 0,flag = 0; //for price calculation
        switch (choice)
        {
            case 1:
                if (quantity +  masaladosa >= 0 ) // check if it goes to negative numbers 
                {
                    masaladosa = masaladosa + quantity;
                    price = 60;
                    break;
                }
                else
                {
                    flag = 1; //raise the flag if the entered edit quantity is larger than order quantity 
                    break;
                }
                
                

            case 2:
                if (quantity + idlivada >= 0 )
                {
                    idlivada = idlivada + quantity;
                    price = 50;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                
                

            case 3:
                if (quantity + bisibelebath >= 0 )
                {
                    bisibelebath = bisibelebath + quantity;
                    price = 80;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                
                

            case 4:
                if (quantity + pongal >= 0 )
                {
                    pongal = pongal + quantity;
                    price = 70;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                

            case 5:
                if (quantity + vegbiryani >= 0 )
                {
                    vegbiryani = vegbiryani + quantity;
                    price = 150;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                

            case 6:
                if (quantity + butternaan >= 0 )
                {
                    butternaan = butternaan + quantity;
                    price = 40;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                

            case 7:
                if (quantity + paneerbuttermasala >= 0 )
                {
                    paneerbuttermasala = paneerbuttermasala + quantity;
                    price = 180;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                

            case 8:
                if (quantity + cholebhature >= 0 )
                {
                    cholebhature = cholebhature + quantity;
                    price = 120;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                

            case 9:
                if (quantity + palakpaneer >= 0 )
                {
                    palakpaneer = palakpaneer + quantity;
                    price = 170;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
                

            case 10:
                if (quantity + gulabjamun >= 0 )
                {
                    gulabjamun = gulabjamun + quantity;
                    price = 50;
                    break;
                }
                else
                {
                    flag = 1;
                    break;
                }
        }
    
    
    if (quantity > 0 || edit == 11)
    {
        total = total + price * quantity; // calculate the total , it even subtract during edit option
    }
    
    // tells what happened in the loop
    if (flag == 1 )
        printf("You have Entered wrong quantitiy to remove please enter correct option and quatinty \n"); 
    else if (edit == 11)
        printf("%d quantity removed succesfully \n", -quantity); 
    else
        printf("%d quantity added succesfully", quantity);
        
    
    loop++; // for the display of 11th option after running 1st time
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
    printf("Subtotal        : Rs %d\n", total);
    printf("GST (18%%)       : Rs %.2f\n", gst);
    printf("------------------------------------\n");
    printf("Amount          : Rs %.2f\n", final_bill);
    int round_off = final_bill + 0.5;
    float round_bill = round_off - final_bill;
    if (round_bill >= 0)
    {
        printf("Round Off (+)   : Rs %.2f\n", round_bill);
    }
    else
    {
        printf("Round Off (-)   : Rs %.2f\n", -round_bill);
    }
    printf("------------------------------------\n");
    printf("Final Bill      : Rs %d \n",round_off);
    printf("====================================\n");
    printf("Thank You! Visit Again.\n \n");

    return 0;
}
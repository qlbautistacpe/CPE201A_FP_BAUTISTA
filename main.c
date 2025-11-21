START
    INITIALIZE avg_sum, math_sum, comp_sum, chem_sum, avg_ltr

    LOOP indefinitely
        OUTPUT "Math: "
        INPUT math_sum
        OUTPUT "Computer: "
        INPUT comp_sum
        OUTPUT "Chemistry: "
        INPUT chem_sum

        IF math_sum is between 1 and 100 inclusive THEN
            END loop
        END IF
        IF comp_sum is between 1 and 100 inclusive THEN
            END loop
        END IF
        IF chem_sum is between 1 and 100 inclusive THEN
            END loop
        END IF
        OTHERWISE
            OUTPUT "Please enter a number between 1 and 100."
        END IF
    END

    avg_sum = (math_sum + comp_sum + chem_sum) / 3

    SWITCH (avg_sum divided by 10)
        CASE 10 OR 9:
            avg_ltr = 'A'
            BREAK
        CASE 8:
            avg_ltr = 'B'
            BREAK
        CASE 7:
            avg_ltr = 'C'
            BREAK
        CASE 6:
            avg_ltr = 'D'
            BREAK
        CASE 4:
            avg_ltr = 'E'
            BREAK
        DEFAULT:
            avg_ltr = 'F'
            BREAK
    END SWITCH

    OUTPUT "Your grade is: " + avg_sum
    OUTPUT "Your grade level is: " + avg_ltr
END

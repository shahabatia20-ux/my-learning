Module EvenOdd

    Sub Main()
        Dim Num as Integer

        Console.Write("Enter a number: ")
        Num = Console.ReadLine()

        If Num Mod 2 = 0 Then
            Console.WriteLine("{0} is an even number.", Num)
        Else
            Console.WriteLine("{0} is an odd number.", Num)
        End If
        
    End Sub
End Module

Class Sum
    
     Private a, b As Integer
     Public Sub Add()

         Console.Write("Enter a number: ")
         a = CInt(Console.ReadLine())

         Console.Write("Enter another number: ")
         b = CInt(Console.ReadLine())

        Dim c As Integer = a + b

         Console.WriteLine("The sum is {0}.", c)

    End Sub
End Class

        
        Module Program
        Sub Main()
            
                Dim s As New Sum()
                s.Add()

        End Sub
        End Module

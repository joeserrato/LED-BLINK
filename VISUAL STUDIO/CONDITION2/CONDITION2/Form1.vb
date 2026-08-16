Imports System.IO.Ports

Public Class Form1
    Private Sub Form1_Load(sender As Object, e As EventArgs) Handles MyBase.Load
        With SerialPort1
            .PortName = "COM5"
            .BaudRate = 9600
            .DataBits = 8
            .Parity = Parity.None
            .StopBits = StopBits.One
            .DtrEnable = True
            .RtsEnable = True
        End With
        Try
            If Not SerialPort1.IsOpen Then
                SerialPort1.Open()
            End If
        Catch ex As Exception
            MessageBox.Show("Could not open serial port: " & ex.Message, "connection Error", MessageBoxButtons.OK)
        End Try

    End Sub

    Private Sub RadioButton1_CheckedChanged(sender As Object, e As EventArgs) Handles RadioButton1.CheckedChanged
        If RadioButton1.Checked() Then
            SerialPort1.Write("1")
        End If
    End Sub

    Private Sub RadioButton2_CheckedChanged(sender As Object, e As EventArgs) Handles RadioButton2.CheckedChanged
        If RadioButton2.Checked() Then
            SerialPort1.Write("2")
        End If
    End Sub
End Class

#include <iostream>  
#include <string>     
using namespace std;  


string ReadText()
{
    string Text;  

    cout << "Please enter Text?\n"; 
    getline(cin, Text);              

    return Text; 
}


string EncryptText(string Text, short EncryptionKey)
{
    
    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int)Text[i] + EncryptionKey);
    }
    return Text; 
}


string DecryptText(string Text, short EncryptionKey)
{
  
    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int)Text[i] - EncryptionKey);
    }
    return Text; 
}


int main()
{

    const short EncryptionKey = 2; 

    string TextAfterEncryption, TextAfterDecryption;  

    string Text = ReadText();

    // Encrypt the text using the specified encryption key.
    TextAfterEncryption = EncryptText(Text, EncryptionKey);

    // Decrypt the text back to its original form using the same encryption key.
    TextAfterDecryption = DecryptText(TextAfterEncryption, EncryptionKey);

    // Display the original text.
    cout << "\nText Before Encryption : " << Text << endl;
    // Display the encrypted text.
    cout << "Text After Encryption  : " << TextAfterEncryption << endl;
    // Display the decrypted text.
    cout << "Text After Decryption  : " << TextAfterDecryption << endl;




    return 0; 
}
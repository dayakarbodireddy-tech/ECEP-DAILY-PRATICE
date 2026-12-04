char* reverseVowels(char* s) {
    
    int len=0;
    while(s[len]!='\0')
    {
        len++;
    }
    int i=0;
    int j=len-1; 
    while(i<j)
    {
    
        while(i<j && s[i]!='a'&& s[i]!='e' && s[i]!='i'&& s[i]!='o' && s[i]!='u'&& s[i]!='A'&& s[i]!='E'&& s[i]!='I' && s[i]!='O' &&s[i]!='U')
        {
            
            i++;
        }
        while(i<j && s[j]!='a'&& s[j]!='e'&& s[j]!='i'&& s[j]!='o' && s[j]!='u'&& s[j]!='A'&& s[j]!='E'&& s[j]!='I' && s[j]!='O' &&s[j]!='U')
        {
            //swapping
            j--;
        }
        if(i<j)
        {
            char temp=s[i];
            s[i]=s[j];
            s[j]=temp;
            i++;
            j--;
        }
        
    }
    return s;
    }

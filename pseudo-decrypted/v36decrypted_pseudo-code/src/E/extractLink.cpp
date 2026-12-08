//
// Group: extractLink
// Total functions: 1
//

//----- (00000000009554BC) ----------------------------------------------------
void __usercall extractLink(char *a1@<X0>, int *a2@<X1>, char *a3@<X8>)
{
  int v4[4]; // [xsp+8h] [xbp-38h] BYREF
  int v5[4]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v6; // [xsp+28h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::substring(a1, *a2, a3);
  if ( String::startsWith(a3, "//") )
  {
    String::substring(a3, 2, v5);
    String::operator=(a3, v5);
    String::~String(v5);
    if ( String::startsWith(a3, "link?") )
    {
      String::substring(a3, 5, v4);
      String::operator=(a3, v4);
      String::~String(v4);
    }
  }
}

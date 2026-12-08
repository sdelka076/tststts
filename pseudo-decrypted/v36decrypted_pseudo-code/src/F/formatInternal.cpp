//
// Group: formatInternal
// Total functions: 1
//

//----- (00000000008FDC54) ----------------------------------------------------
void __usercall formatInternal(char *format@<X0>, _OWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  int v6; // w0
  size_t v7; // x22
  char *v8; // x0
  char *v9; // x23
  __int128 v10; // [xsp+10h] [xbp-4A0h]
  __int128 v11; // [xsp+30h] [xbp-480h]
  char s[1024]; // [xsp+40h] [xbp-470h] BYREF
  __gnuc_va_list v13; // [xsp+440h] [xbp-70h] BYREF
  __gnuc_va_list v14; // [xsp+460h] [xbp-50h] BYREF

  v11 = a2[1];
  *&v13.__stack = *a2;
  *&v13.__vr_top = v11;
  v6 = __vsnprintf(s, 0x400u, format, &v13);
  if ( v6 < 1024 )
  {
    *a3 = 0;
    a3[1] = 0;
    String::setContents(a3, s);
  }
  else
  {
    v7 = v6 + 1;
    v8 = ___Znam(v7);
    v10 = a2[1];
    v9 = v8;
    *&v14.__stack = *a2;
    *&v14.__vr_top = v10;
    __vsnprintf(v8, v7, format, &v14);
    *a3 = 0;
    a3[1] = 0;
    String::setContents(a3, v9);
    ___ZdaPv(v9);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

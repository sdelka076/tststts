//
// Group: freeifaddrs
// Total functions: 1
//

//----- (000000000044DF14) ----------------------------------------------------
void __fastcall freeifaddrs(_QWORD *a1)
{
  _QWORD *v1; // x19
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0

  if ( a1 )
  {
    v1 = a1;
    v2 = a1[1];
    if ( v2 )
      goto LABEL_6;
    while ( 1 )
    {
      v4 = v1[3];
      if ( v4 )
        ___ZdlPv(v4);
      v5 = v1[4];
      if ( v5 )
        ___ZdlPv(v5);
      v3 = *v1;
      ___ZdlPv(v1);
      v1 = v3;
      if ( !v3 )
        break;
      v2 = v3[1];
      if ( v2 )
LABEL_6:
        ___ZdaPv(v2);
    }
  }
}

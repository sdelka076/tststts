//
// Group: lv1_detect_frida_server__ZL15parse_proc_unixPKcS0_PFviE
// Total functions: 1
//

//----- (000000000094AAD4) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_server__ZL15parse_proc_unixPKcS0_PFviE(_BYTE *a1, __int64 a2, char a3)
{
  int v4; // w9
  int v5; // t1
  _BYTE *v6; // [xsp+18h] [xbp-48h]
  int i; // [xsp+34h] [xbp-2Ch]
  _BYTE *v8; // [xsp+38h] [xbp-28h]
  bool v9; // [xsp+4Ah] [xbp-16h]

  _ReadStatusReg(TPIDR_EL0);
  if ( ((a3 * (a3 - 1)) & 1) != a2 - 15 > a1 )
  {
    do
    {
      v6 = a1;
      v5 = *a1++;
      if ( v5 == 114 )
      {
        v4 = *a1 - 101;
        a1 = v6 + 2;
        if ( !v4 )
        {
          for ( i = 1; i == 1; i = 2 )
          {
            v8 = v6 + 3;
            v9 = v6[2] == 46;
          }
          a1 = v8;
          if ( v9 )
          {
            a1 = v6 + 4;
            if ( *v8 == 102 )
            {
              if ( ((a3 * (a3 - 1)) & 1) == (*a1 == 114) )
              {
                a1 = v6 + 5;
              }
              else
              {
                a1 = v6 + 6;
                if ( v6[5] == 105 )
                {
                  if ( *a1 == 100 )
                  {
                    a1 = v6 + 8;
                    if ( v6[7] == 97 )
                    {
                      if ( *a1 == 46 )
                        __asm { BR              X8 }
                      a1 = v6 + 9;
                    }
                  }
                  else
                  {
                    a1 = v6 + 7;
                  }
                }
              }
            }
          }
        }
      }
    }
    while ( a1 < a2 - 15 );
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 94ABBC: variable 'v8' is possibly undefined
// 94ABC8: variable 'v9' is possibly undefined

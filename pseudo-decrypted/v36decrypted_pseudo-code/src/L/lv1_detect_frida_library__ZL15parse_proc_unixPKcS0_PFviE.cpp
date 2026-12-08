//
// Group: lv1_detect_frida_library__ZL15parse_proc_unixPKcS0_PFviE
// Total functions: 1
//

//----- (0000000000538A10) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_library__ZL15parse_proc_unixPKcS0_PFviE(_BYTE *a1, __int64 a2, char a3)
{
  int v4; // t1
  _BYTE *v5; // [xsp+30h] [xbp-30h]

  _ReadStatusReg(TPIDR_EL0);
  while ( a1 < a2 - 15 )
  {
    v5 = a1;
    v4 = *a1++;
    if ( v4 == 114 )
    {
      if ( (((a3 * (a3 - 1)) & 1) == 0) == (*a1 == 101) )
      {
        a1 = v5 + 3;
        if ( v5[2] == 46 )
        {
          if ( (((a3 * (a3 - 1)) & 1) == 0) == (*a1 == 102) )
          {
            a1 = v5 + 5;
            if ( v5[4] == 114 )
            {
              if ( *a1 == 105 )
                JUMPOUT(0x538B5C);
              a1 = v5 + 6;
            }
          }
          else
          {
            a1 = v5 + 4;
          }
        }
      }
      else
      {
        a1 = v5 + 2;
      }
    }
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 538B58: control flows out of bounds to 538B5C

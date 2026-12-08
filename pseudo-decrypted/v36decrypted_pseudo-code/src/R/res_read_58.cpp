//
// Group: res_read_58
// Total functions: 1
//

//----- (000000000088F144) ----------------------------------------------------
void __fastcall _res_read_58(_OWORD *a1, unsigned __int16 *a2, unsigned int *a3, int a4, int *a5)
{
  int v5; // w8
  int v6; // [xsp+Ch] [xbp-4h] BYREF

  a1[2] = 0u;
  a1[3] = 0u;
  *a1 = 0u;
  a1[1] = 0u;
  if ( *a5 <= 0 )
  {
    v5 = *(a2 + 3);
    v6 = v5;
    if ( *a2 >= 0x14u
      && !*(a2 + 4)
      && !*(a2 + 5)
      && *(a2 + 6) == 2
      && *(a2 + 8) == 82
      && *(a2 + 9) == 101
      && *(a2 + 10) == 115
      && *(a2 + 11) == 66
      && (v5 - 1) < 3u )
    {
      res_init(a1, &v6, a3, a4, a5);
    }
    else
    {
      *a5 = 3;
    }
  }
}

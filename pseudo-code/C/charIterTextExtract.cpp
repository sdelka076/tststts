//
// Group: charIterTextExtract
// Total functions: 1
//

//----- (000000000058A424) ----------------------------------------------------
__int64 __fastcall charIterTextExtract(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6)
{
  unsigned int v6; // w23
  _DWORD *v10; // x24
  __int64 v12; // x8
  unsigned int v13; // w10
  __int64 v14; // x1
  __int64 v15; // x0
  int v16; // w25
  int v17; // w26
  int v18; // w28
  unsigned int v19; // w0
  int v20; // w8
  int v21; // w10
  signed int v22; // w9

  if ( *a6 <= 0 )
  {
    if ( a5 < 0 || a2 > a3 || a4 == 0 && a5 != 0 )
    {
      v6 = 0;
      *a6 = 1;
    }
    else
    {
      v10 = *(a1 + 72);
      v12 = *(a1 + 112);
      if ( v12 >= a2 )
        v13 = a2;
      else
        v13 = *(a1 + 112);
      if ( a2 >= 0 )
        v14 = v13;
      else
        v14 = 0;
      if ( v12 >= a3 )
        LODWORD(v12) = a3;
      v15 = *(a1 + 72);
      if ( a3 >= 0 )
        v16 = v12;
      else
        v16 = 0;
      (*(*v10 + 128LL))(v15, v14);
      v17 = v10[3];
      if ( v17 >= v16 )
      {
        v6 = 0;
        v18 = v10[3];
      }
      else
      {
        v6 = 0;
        v18 = v10[3];
        do
        {
          while ( 1 )
          {
            v19 = (*(*v10 + 48LL))(v10);
            v20 = v19 < 0x10000 ? 1 : 2;
            if ( (v20 + v6) <= a5 )
              break;
            v17 += v20;
            v6 += v20;
            *a6 = 15;
            if ( v17 >= v16 )
              goto LABEL_31;
          }
          if ( HIWORD(v19) )
          {
            v22 = v6 + 1;
            *(a4 + 2LL * v6) = (v19 >> 10) - 10304;
            v21 = 2;
            LOWORD(v19) = v19 & 0x3FF | 0xDC00;
          }
          else
          {
            v21 = 1;
            v22 = v6;
          }
          v17 += v20;
          v6 += v21;
          *(a4 + 2LL * v22) = v19;
          v18 = v17;
        }
        while ( v17 < v16 );
      }
LABEL_31:
      charIterTextAccess(a1, v18, 1);
      _u_terminateUChars_58(a4, a5, v6, a6);
    }
  }
  else
  {
    return 0;
  }
  return v6;
}

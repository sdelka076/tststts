//
// Group: unistrTextCopy
// Total functions: 1
//

//----- (00000000003278B8) ----------------------------------------------------
__int64 __fastcall unistrTextCopy(__int64 result, __int64 a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // x22
  __int64 v8; // x19
  int v9; // w8
  int v10; // w10
  int v11; // w21
  int v12; // w10
  int v13; // w23
  int v14; // w24
  int v15; // w25
  __int16 v16; // w9
  __int64 v17; // x8
  __int64 v18; // x8
  int v20; // w8

  v6 = *(result + 72);
  v8 = result;
  if ( *(v6 + 8) < 0 )
    v9 = *(v6 + 12);
  else
    v9 = *(v6 + 8) >> 5;
  if ( *a6 <= 0 )
  {
    if ( v9 >= a2 )
      v10 = a2;
    else
      v10 = v9;
    if ( a2 >= 0 )
      v11 = v10;
    else
      v11 = 0;
    if ( v9 >= a3 )
      v12 = a3;
    else
      v12 = v9;
    if ( a3 >= 0 )
      v13 = v12;
    else
      v13 = 0;
    if ( v9 >= a4 )
      v9 = a4;
    if ( a4 >= 0 )
      v14 = v9;
    else
      v14 = 0;
    v15 = v13 - v11;
    if ( v13 >= v11 && (v11 >= v14 || v14 >= v13) )
    {
      if ( a5 )
      {
        (*(*v6 + 40LL))(*(result + 72), v11, v13, v14);
        if ( v14 < v11 )
          v11 = v13;
        result = icu_58::UnicodeString::doReplace(v6, v11, v15, 0, 0, 0);
      }
      else
      {
        result = (*(*v6 + 40LL))(*(result + 72), v11, v13, v14);
      }
      v16 = *(v6 + 8);
      if ( (v16 & 0x11) != 0 )
      {
        v17 = 0;
      }
      else if ( (v16 & 2) != 0 )
      {
        v17 = v6 + 10;
      }
      else
      {
        v17 = *(v6 + 24);
      }
      *(v8 + 48) = v17;
      if ( !a5 )
      {
        v18 = *(v8 + 44) + (v13 - v11);
        *(v8 + 44) = v18;
        *(v8 + 16) = v18;
        *(v8 + 28) = v18;
      }
      if ( v11 >= v14 || a5 == 0 )
        v20 = v14 + v13 - v11;
      else
        v20 = v14;
      *(v8 + 40) = v20;
    }
    else
    {
      *a6 = 8;
    }
  }
  return result;
}

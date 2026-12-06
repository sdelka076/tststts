//
// Group: charIterTextAccess
// Total functions: 1
//

//----- (00000000001B2668) ----------------------------------------------------
bool __fastcall charIterTextAccess(__int64 a1, int a2, char a3)
{
  __int64 v3; // x20
  __int64 v5; // x8
  int v6; // w22
  bool v7; // w9
  int v8; // w24
  char v9; // w23
  int v10; // w8
  __int64 v11; // x9
  unsigned int v12; // w8
  __int64 v13; // x21
  __int64 v14; // x25
  unsigned int v15; // w27
  unsigned __int64 v16; // x26
  unsigned int v17; // w24
  __int64 v18; // x9
  __int64 v19; // x10
  int v20; // w8
  int v21; // w8

  v3 = *(a1 + 72);
  if ( a2 < 0 )
  {
    if ( a3 )
    {
      v5 = *(a1 + 112);
      v6 = 0;
      v7 = 0;
LABEL_11:
      v9 = 0;
      v8 = v6 - (v7 && v5 == v6);
      goto LABEL_14;
    }
    v6 = 0;
    v8 = 0;
    v9 = 1;
  }
  else
  {
    v5 = *(a1 + 112);
    if ( v5 <= a2 )
      v6 = *(a1 + 112);
    else
      v6 = a2;
    v7 = v6 > 0;
    if ( !a3 )
    {
      v8 = v6 - 1;
      if ( v6 >= 1 )
      {
        v9 = 1;
        goto LABEL_14;
      }
    }
    if ( a3 )
      goto LABEL_11;
    v9 = 1;
    v8 = v6;
  }
LABEL_14:
  v10 = v8 + 15;
  v11 = *(a1 + 32);
  if ( v8 >= 0 )
    v10 = v8;
  v12 = v10 & 0xFFFFFFF0;
  v13 = v12;
  if ( v11 != v12 )
  {
    if ( *(a1 + 120) == v12 )
    {
      v14 = *(a1 + 80);
    }
    else if ( *(a1 + 124) == v12 )
    {
      v14 = *(a1 + 88);
    }
    else
    {
      v14 = *(a1 + 80);
      v15 = v8 - v12;
      if ( v14 == *(a1 + 48) )
        v14 = *(a1 + 88);
      (*(*v3 + 120LL))(*(a1 + 72), v12);
      v16 = 0;
      v17 = v8 - v15;
      do
      {
        *(v14 + 2 * v16) = (*(*v3 + 40LL))(v3);
        if ( *(a1 + 112) < (v17 + v16) )
          break;
        ++v16;
      }
      while ( v16 < 0x10 );
    }
    v18 = *(a1 + 112);
    v19 = v13 + 16;
    v20 = 16;
    *(a1 + 48) = v14;
    *(a1 + 44) = 16;
    *(a1 + 32) = v13;
    *(a1 + 16) = v19;
    if ( v18 < v19 )
    {
      v20 = v18 - v13;
      *(a1 + 16) = v18;
      *(a1 + 44) = v18 - v13;
    }
    LODWORD(v11) = v13;
    *(a1 + 28) = v20;
  }
  v21 = v6 - v11;
  *(a1 + 40) = v6 - v11;
  if ( (v9 & 1) != 0 )
    return v21 > 0;
  else
    return v21 < *(a1 + 44);
}

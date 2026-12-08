//
// Group: stdlistString
// Total functions: 1
//

//----- (0000000000A42E24) ----------------------------------------------------
__int64 *__fastcall std::list<String>::__sort<std::__less<String,String>>(
        __int64 *a1,
        __int64 **a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 *v4; // x21
  __int64 *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x8
  unsigned __int64 v11; // x24
  __int64 *v12; // x25
  __int64 v13; // x8
  __int64 *v14; // x22
  __int64 *v15; // x20
  __int64 *v16; // x23
  __int64 *v17; // x8
  __int64 *v18; // x24
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x9
  __int64 *v22; // x26
  __int64 *v23; // x25
  __int64 v24; // x27
  __int64 *v25; // x8
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x9

  v4 = a1;
  if ( a3 < 2 )
    return v4;
  if ( a3 == 2 )
  {
    v6 = *a2;
    if ( (String::operator<((*a2 + 2), (a1 + 2)) & 1) != 0 )
    {
      v7 = *v6;
      *(v7 + 8) = v6[1];
      *v6[1] = v7;
      v8 = *v4;
      *(v8 + 8) = v6;
      *v6 = v8;
      *v4 = v6;
      v6[1] = v4;
      return v6;
    }
    return v4;
  }
  v11 = a3 >> 1;
  v12 = a1;
  if ( a3 >> 1 )
  {
    v12 = a1;
    v13 = a3 >> 1;
    do
    {
      v12 = v12[1];
      --v13;
    }
    while ( v13 > 0 );
  }
  v14 = std::list<String>::__sort<std::__less<String,String>>(a1, v12, a3 >> 1, a4);
  v15 = std::list<String>::__sort<std::__less<String,String>>(v12, a2, a3 - v11, a4);
  if ( (String::operator<((v15 + 2), (v14 + 2)) & 1) == 0 )
  {
    v18 = v14[1];
    v16 = v15;
    v4 = v14;
    if ( v15 == v18 )
      return v4;
    goto LABEL_17;
  }
  v16 = v15[1];
  if ( v16 == a2 )
  {
LABEL_12:
    v17 = a2;
  }
  else
  {
    while ( (String::operator<((v16 + 2), (v14 + 2)) & 1) != 0 )
    {
      v16 = v16[1];
      if ( v16 == a2 )
        goto LABEL_12;
    }
    v17 = v16;
  }
  v19 = *v17;
  v20 = *v15;
  v4 = v15;
  *(v20 + 8) = *(v19 + 8);
  **(v19 + 8) = v20;
  v21 = *v14;
  v18 = v14[1];
  *(v21 + 8) = v15;
  *v15 = v21;
  *v14 = v19;
  *(v19 + 8) = v14;
  v15 = v16;
  if ( v16 != v18 )
  {
LABEL_17:
    v22 = v18;
    v23 = v15;
    if ( v15 != a2 )
    {
      do
      {
        if ( (String::operator<((v15 + 2), (v18 + 2)) & 1) != 0 )
        {
          v24 = v15[1];
          if ( v24 == a2 )
          {
LABEL_26:
            v25 = a2;
          }
          else
          {
            while ( (String::operator<(v24 + 16, (v18 + 2)) & 1) != 0 )
            {
              v24 = *(v24 + 8);
              if ( v24 == a2 )
                goto LABEL_26;
            }
            v25 = v24;
          }
          v26 = *v25;
          v27 = *v15;
          if ( v16 == v15 )
            v23 = v24;
          *(v27 + 8) = *(v26 + 8);
          **(v26 + 8) = v27;
          v28 = *v22;
          v18 = v18[1];
          *(v28 + 8) = v15;
          *v15 = v28;
          *v22 = v26;
          *(v26 + 8) = v22;
          v15 = v24;
        }
        else
        {
          v18 = v22[1];
        }
        v16 = v23;
        v22 = v18;
      }
      while ( v18 != v23 && v15 != a2 );
    }
  }
  return v4;
}

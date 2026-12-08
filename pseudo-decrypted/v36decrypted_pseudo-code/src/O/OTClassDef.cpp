//
// Group: OTClassDef
// Total functions: 1
//

//----- (00000000009C38A0) ----------------------------------------------------
unsigned __int8 *__fastcall OT::ClassDef::add_class(unsigned __int8 *result, __int64 a2, int a3)
{
  int v3; // w8
  unsigned __int8 v4; // w13
  unsigned __int8 v5; // w14
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x9
  char *i; // x10
  unsigned __int8 *v10; // x13
  unsigned int v11; // w13
  unsigned __int8 v12; // w13
  unsigned __int8 v13; // w14
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x13
  unsigned __int8 *v17; // x14
  unsigned int v18; // w13
  unsigned int v19; // w14
  unsigned int v20; // w14

  v3 = result[1] | (*result << 8);
  if ( v3 == 2 )
  {
    v12 = result[3];
    v13 = result[2];
    v14 = v12 | (v13 << 8);
    if ( v14 )
    {
      v15 = 0;
      while ( 1 )
      {
        v16 = v12 | (v13 << 8);
        v17 = &result[6 * v15 + 4];
        if ( v16 <= v15 )
          v17 = &OT::_NullRangeRecord;
        if ( (v17[5] | (v17[4] << 8)) == a3 && !*(a2 + 80) )
        {
          v18 = v17[1] | (*v17 << 8);
          v19 = v17[3] | (v17[2] << 8);
          if ( v19 >= v18 )
          {
            v20 = v19 + 1;
            do
            {
              if ( !HIWORD(v18) )
                *(a2 + 4LL * (v18 >> 5) + 84) |= 1 << v18;
              ++v18;
            }
            while ( v20 != v18 );
          }
        }
        if ( ++v15 == v14 )
          break;
        v13 = result[2];
        v12 = result[3];
      }
    }
  }
  else if ( v3 == 1 )
  {
    v4 = result[5];
    v5 = result[4];
    v6 = v4 | (v5 << 8);
    if ( v6 )
    {
      v7 = 0;
      v8 = v6 - 1;
      for ( i = (result + 6); ; i += 2 )
      {
        v10 = ((v4 | (v5 << 8)) <= v7 ? &OT::_NullPool : i);
        if ( (v10[1] | (*v10 << 8)) == a3 && !*(a2 + 80) )
        {
          v11 = v7 + (result[3] | (result[2] << 8));
          if ( !HIWORD(v11) )
            *(a2 + 4LL * (v11 >> 5) + 84) |= 1 << v11;
        }
        if ( v8 == v7 )
          break;
        v5 = result[4];
        v4 = result[5];
        ++v7;
      }
    }
  }
  return result;
}

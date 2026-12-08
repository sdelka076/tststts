//
// Group: parse_weight_vector
// Total functions: 1
//

//----- (0000000000AC2544) ----------------------------------------------------
void __fastcall _parse_weight_vector(T1_Face face, T1_Loader loader)
{
  PS_Blend blend; // x22
  signed int v5; // w1
  FT_Error v6; // w0
  FT_Byte *cursor; // x20
  FT_Byte *limit; // x23
  __int64 v9; // x24
  FT_Byte **v10; // x25
  FT_Fixed (*to_fixed)(PS_Parser, FT_Int); // x9
  FT_Byte *v12; // t1
  __int64 v13; // x0
  __int64 v14; // x9
  FT_UInt v15; // [xsp+4h] [xbp-1CCh] BYREF
  _BYTE v16[8]; // [xsp+8h] [xbp-1C8h] BYREF
  _QWORD v17[48]; // [xsp+10h] [xbp-1C0h] BYREF

  v17[47] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  blend = face->blend;
  loader->parser.root.funcs.to_token_array(loader, v16, 16, &v15);
  v5 = v15;
  if ( (v15 & 0x80000000) != 0 )
  {
    v6 = 162;
    goto Exit;
  }
  v6 = 3;
  if ( v15 && v15 <= 16 )
  {
    if ( blend && blend->num_designs )
    {
      if ( blend->num_designs != v15 )
      {
        v6 = 3;
        goto Exit;
      }
    }
    else
    {
      v6 = _t1_allocate_blend(face, v15, 0);
      if ( v6 )
        goto Exit;
      blend = face->blend;
      v5 = v15;
    }
    cursor = loader->parser.root.cursor;
    limit = loader->parser.root.limit;
    if ( v5 >= 1 )
    {
      v9 = 0;
      v10 = v17;
      do
      {
        to_fixed = loader->parser.root.funcs.to_fixed;
        loader->parser.root.cursor = *(v10 - 1);
        v12 = *v10;
        v10 += 3;
        loader->parser.root.limit = v12;
        v13 = to_fixed(&loader->parser.root, 0);
        v14 = v9++;
        blend->weight_vector[v14] = v13;
        blend->default_weight_vector[v14] = v13;
      }
      while ( v9 < v15 );
    }
    v6 = 0;
    loader->parser.root.cursor = cursor;
    loader->parser.root.limit = limit;
  }
Exit:
  loader->parser.root.error = v6;
}

//
// Group: T1_Get_Multi_Master
// Total functions: 1
//

//----- (0000000000ABFC5C) ----------------------------------------------------
FT_Error __fastcall _T1_Get_Multi_Master(T1_Face face, FT_Multi_Master *master)
{
  int32x2_t *blend; // x10
  __int64 v3; // x8
  int32x2_t *v4; // x9
  int32x2_t *v5; // x10
  FT_Long *p_maximum; // x11
  FT_Long v7; // t1
  FT_Long *v8; // x12
  __int64 v9; // x13

  blend = face->blend;
  if ( !blend )
    return 6;
  LODWORD(v3) = HIDWORD(blend->n64_u64[0]);
  *&master->num_axis = vrev64_s32(blend->n64_u64[0]);
  if ( v3 )
  {
    v3 = v3;
    v4 = blend + 1;
    v5 = blend + 22;
    p_maximum = &master->axis[0].maximum;
    do
    {
      v7 = v4->n64_u64[0];
      ++v4;
      --v3;
      *(p_maximum - 2) = v7;
      v8 = v5->n64_u64[0];
      *(p_maximum - 1) = *v5->n64_u64[0];
      v9 = v5[-1].n64_u8[0];
      v5 += 3;
      *p_maximum = v8[v9 - 1];
      p_maximum += 3;
    }
    while ( v3 );
  }
  return 0;
}

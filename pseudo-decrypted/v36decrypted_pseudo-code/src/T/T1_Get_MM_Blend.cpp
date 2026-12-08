//
// Group: T1_Get_MM_Blend
// Total functions: 1
//

//----- (0000000000ABFFD8) ----------------------------------------------------
FT_Error __fastcall _T1_Get_MM_Blend(T1_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  PS_Blend blend; // x22
  FT_UInt num_axis; // w23
  unsigned __int64 v7; // x8
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x9
  FT_Fixed *v12; // x12
  int64x2_t v13; // q0
  unsigned __int64 v14; // x13
  FT_Fixed *v15; // x9
  unsigned __int64 v16; // x8
  FT_Fixed axiscoords[5]; // [xsp+8h] [xbp-58h] BYREF

  axiscoords[4] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  blend = face->blend;
  if ( !blend )
    return 6;
  _mm_weights_unmap(blend->weight_vector, axiscoords, blend->num_axis);
  if ( blend->num_axis >= num_coords )
    num_axis = num_coords;
  else
    num_axis = blend->num_axis;
  if ( num_axis )
  {
    __memcpy(coords, axiscoords, 8LL * num_axis);
    if ( num_axis == 1 )
    {
      v7 = 0;
    }
    else
    {
      v7 = num_axis & 0xFFFFFFFE;
      v9 = v7;
      do
        v9 -= 2LL;
      while ( v9 );
      if ( v7 == num_axis )
      {
LABEL_15:
        if ( v7 < num_coords )
          goto LABEL_16;
        return 0;
      }
    }
    do
      ++v7;
    while ( v7 < num_axis );
    goto LABEL_15;
  }
  LODWORD(v7) = 0;
  if ( num_coords )
  {
LABEL_16:
    v10 = v7;
    v11 = num_coords - v7;
    if ( v11 <= 3 )
      goto LABEL_20;
    v10 = (v11 & 0xFFFFFFFFFFFFFFFCLL) + v7;
    v12 = &coords[v7 + 2];
    v13 = vdupq_n_s64(0x8000u);
    v14 = v11 & 0xFFFFFFFFFFFFFFFCLL;
    do
    {
      *(v12 - 1) = v13;
      *v12 = v13;
      v14 -= 4LL;
      v12 += 4;
    }
    while ( v14 );
    if ( v11 != (v11 & 0xFFFFFFFFFFFFFFFCLL) )
    {
LABEL_20:
      v15 = &coords[v10];
      v16 = num_coords - v10;
      do
      {
        --v16;
        *v15++ = 0x8000;
      }
      while ( v16 );
    }
  }
  return 0;
}

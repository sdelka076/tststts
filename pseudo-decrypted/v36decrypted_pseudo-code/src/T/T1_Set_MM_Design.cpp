//
// Group: T1_Set_MM_Design
// Total functions: 1
//

//----- (0000000000ABFCC8) ----------------------------------------------------
FT_Error __fastcall _T1_Set_MM_Design(T1_Face face, FT_UInt num_coords, FT_Long *coords)
{
  PS_Blend blend; // x22
  FT_UInt num_axis; // w8
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x25
  FT_Long v9; // x0
  char *v10; // x11
  __int64 *v11; // x9
  FT_Long *v12; // x10
  _BYTE *v13; // x11
  __int64 v14; // x12
  int v15; // w14
  FT_Long *v16; // x13
  __int64 v17; // x15
  unsigned int v18; // w16
  FT_UInt num_designs; // w10
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x19
  unsigned __int64 v22; // x24
  unsigned __int64 v23; // x26
  FT_Long v24; // x0
  __int64 v25; // x8
  FT_Long v26; // x1
  _QWORD v28[17]; // [xsp+8h] [xbp-C8h]

  v28[16] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  blend = face->blend;
  if ( !blend )
    return 6;
  num_axis = blend->num_axis;
  if ( !num_axis )
    goto LABEL_21;
  v7 = 0;
  if ( num_axis >= num_coords )
    v8 = num_coords;
  else
    v8 = num_axis;
  do
  {
    v10 = blend + 24 * v7;
    v11 = *(v10 + 22);
    v12 = *(v10 + 23);
    v13 = v10 + 168;
    if ( v7 >= v8 )
    {
      v14 = (v11[*v13 - 1] - *v11) / 2;
      if ( !*v13 )
        goto LABEL_6;
    }
    else
    {
      v14 = coords[v7];
      if ( !*v13 )
        goto LABEL_6;
    }
    v15 = -1;
    v16 = v12;
    while ( 1 )
    {
      if ( v14 == *v11 )
      {
        v9 = *v16;
        goto Found;
      }
      if ( v14 < *v11 )
        break;
      v17 = *v13;
      v18 = v15 + 2;
      ++v16;
      ++v15;
      ++v11;
      if ( v18 >= v17 )
      {
        v9 = v12[v17 - 1];
        goto Found;
      }
    }
    if ( v15 < 0 )
    {
LABEL_6:
      v9 = *v12;
      goto Found;
    }
    v9 = __FT_MulDiv(v14 - *(v11 - 1), *v16 - *(v16 - 1), *v11 - *(v11 - 1));
    num_axis = blend->num_axis;
Found:
    v28[v7++] = v9;
  }
  while ( v7 < num_axis );
  blend = face->blend;
  if ( !blend )
    return 6;
LABEL_21:
  num_designs = blend->num_designs;
  if ( blend->num_designs )
  {
    LODWORD(v20) = blend->num_axis;
    v21 = 0;
    if ( v20 >= num_axis )
      v22 = num_axis;
    else
      v22 = v20;
    if ( !v20 )
      goto LABEL_41;
LABEL_30:
    v23 = 0;
    v24 = 0x10000;
    if ( v22 )
      goto LABEL_37;
LABEL_31:
    v25 = 0x8000;
    while ( 1 )
    {
      v26 = ((1 << v23) & v21) != 0 ? v25 : 0x10000 - v25;
      v24 = __FT_MulFix(v24, v26);
      v20 = blend->num_axis;
      if ( ++v23 >= v20 )
        break;
      if ( v23 >= v22 )
        goto LABEL_31;
LABEL_37:
      v25 = v28[v23];
      if ( v25 < 1 )
      {
        v25 = 0;
      }
      else if ( v25 >= 0x10000 )
      {
        v25 = 0x10000;
      }
    }
    num_designs = blend->num_designs;
    while ( 1 )
    {
      blend->weight_vector[v21++] = v24;
      if ( v21 >= num_designs )
        break;
      if ( v20 )
        goto LABEL_30;
LABEL_41:
      v24 = 0x10000;
    }
  }
  return 0;
}

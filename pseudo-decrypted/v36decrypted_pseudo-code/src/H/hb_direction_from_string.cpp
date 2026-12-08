//
// Group: hb_direction_from_string
// Total functions: 1
//

//----- (000000000068CAF0) ----------------------------------------------------
__int64 __fastcall _hb_direction_from_string(_BYTE *a1, int a2)
{
  int v2; // w8
  unsigned __int8 v3; // w8

  if ( !a1 )
    return 0;
  if ( !a2 )
    return 0;
  v2 = *a1;
  if ( !*a1 )
    return 0;
  if ( (v2 - 65) < 0x1A )
    LOBYTE(v2) = v2 + 32;
  v3 = ((v2 - 98) << 7) | ((v2 - 98) >> 1);
  if ( v3 <= 9u )
    return switch_table_hb_direction_from_string_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15523[v3];
  else
    return 0;
}
// DC31E0: using guessed type unsigned int switch_table_hb_direction_from_string_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15523[10];

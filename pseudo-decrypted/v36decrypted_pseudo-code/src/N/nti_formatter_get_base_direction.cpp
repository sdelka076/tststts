//
// Group: nti_formatter_get_base_direction
// Total functions: 1
//

//----- (00000000003F8A0C) ----------------------------------------------------
__int64 __fastcall _nti_formatter_get_base_direction(__int64 a1)
{
  unsigned int BaseDirection_58; // w0

  BaseDirection_58 = _ubidi_getBaseDirection_58(*(a1 + 272), *(a1 + 296));
  if ( BaseDirection_58 > 3 )
    return 0;
  else
    return switch_table_nti_formatter_get_base_direction_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15506[BaseDirection_58];
}
// D8A154: using guessed type unsigned int switch_table_nti_formatter_get_base_direction_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15506[4];

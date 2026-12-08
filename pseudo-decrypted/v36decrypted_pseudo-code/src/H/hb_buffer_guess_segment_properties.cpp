//
// Group: hb_buffer_guess_segment_properties
// Total functions: 1
//

//----- (0000000000530EC4) ----------------------------------------------------
__int64 __fastcall _hb_buffer_guess_segment_properties(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  unsigned __int64 v3; // x21

  v1 = result;
  if ( *(result + 116) || !*(result + 152) )
  {
LABEL_2:
    if ( !*(v1 + 112) )
      goto LABEL_13;
LABEL_3:
    if ( *(v1 + 120) )
      return result;
    goto LABEL_4;
  }
  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    result = (*(*(v1 + 80) + 128LL))(*(v1 + 80), *(*(v1 + 168) + v2), *(*(v1 + 80) + 192LL));
    if ( result != 1516858984 && result != 1517910393 && result != 1517976186 )
      break;
    ++v3;
    v2 += 20;
    if ( v3 >= *(v1 + 152) )
      goto LABEL_2;
  }
  *(v1 + 116) = result;
  if ( *(v1 + 112) )
    goto LABEL_3;
LABEL_13:
  result = _hb_script_get_horizontal_direction(*(v1 + 116));
  *(v1 + 112) = result;
  if ( !*(v1 + 120) )
  {
LABEL_4:
    result = _hb_language_get_default();
    *(v1 + 120) = result;
  }
  return result;
}

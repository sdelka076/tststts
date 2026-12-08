//
// Group: register_frame_table
// Total functions: 1
//

//----- (0000000000B98E08) ----------------------------------------------------
void __fastcall ___register_frame_table(void *begin)
{
  object *v2; // x0

  v2 = __malloc(0x30u);
  ___register_frame_info_table(begin, v2);
}

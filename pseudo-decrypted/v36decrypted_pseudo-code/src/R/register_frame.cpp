//
// Group: register_frame
// Total functions: 1
//

//----- (0000000000B98D28) ----------------------------------------------------
void __fastcall ___register_frame(void *begin)
{
  object *v2; // x0

  if ( *begin )
  {
    v2 = __malloc(0x30u);
    ___register_frame_info(begin, v2);
  }
}

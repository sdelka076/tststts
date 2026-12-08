//
// Group: deregister_frame
// Total functions: 1
//

//----- (0000000000B98F38) ----------------------------------------------------
void __fastcall ___deregister_frame(void *begin)
{
  void *v1; // x0

  if ( *begin )
  {
    v1 = ___deregister_frame_info(begin);
    __free(v1);
  }
}

//
// Group: error_callback
// Total functions: 1
//

//----- (0000000000AAE2B8) ----------------------------------------------------
void __fastcall __noreturn _error_callback(png_structp png, png_const_charp error_msg)
{
  struct __jmp_buf_tag *v3; // x0

  *__png_get_error_ptr(png) = 64;
  v3 = __png_set_longjmp_fn(png, &_longjmp, 0x100u);
  __longjmp(v3, 1);
}

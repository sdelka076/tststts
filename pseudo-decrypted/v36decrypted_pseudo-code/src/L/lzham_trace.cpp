//
// Group: lzham_trace
// Total functions: 2
//

//----- (0000000000250634) ----------------------------------------------------
__int64 lzham_trace(const char *a1, ...)
{
  __int64 result; // x0
  gcc_va_list va1; // [xsp+C0h] [xbp-270h] BYREF
  gcc_va_list va; // [xsp+E0h] [xbp-250h] BYREF
  gcc_va_list va2; // [xsp+100h] [xbp-230h] BYREF
  char v6[512]; // [xsp+120h] [xbp-210h] BYREF

  va_start(va, a1);
  va_copy(va1, va);
  result = lzham_is_debugger_present();
  if ( (result & 1) != 0 )
  {
    va_copy(va2, va1);
    vsprintf_s(v6, 0x200u, a1, va2);
    return lzham_output_debug_string(v6);
  }
  return result;
}

//----- (0000000000361EE8) ----------------------------------------------------
__int64 __fastcall lzham_trace(const char *a1, _OWORD *a2)
{
  __int64 result; // x0
  __int128 v5; // q0
  _OWORD v6[2]; // [xsp+0h] [xbp-240h] BYREF
  char v7[512]; // [xsp+20h] [xbp-220h] BYREF

  result = lzham_is_debugger_present();
  if ( (result & 1) != 0 )
  {
    v5 = a2[1];
    v6[0] = *a2;
    v6[1] = v5;
    vsprintf_s(v7, 0x200u, a1, v6);
    return lzham_output_debug_string(v7);
  }
  return result;
}

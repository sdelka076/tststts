//
// Group: FT_Set_Debug_Hook
// Total functions: 1
//

//----- (0000000000A87E00) ----------------------------------------------------
void __fastcall _FT_Set_Debug_Hook(FT_Library library, FT_UInt hook_index, FT_DebugHook_Func debug_hook)
{
  if ( hook_index <= 3 && library )
  {
    if ( debug_hook )
      library->debug_hooks[hook_index] = debug_hook;
  }
}

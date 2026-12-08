//
// Group: FT_Done_FreeType
// Total functions: 2
//

//----- (0000000000180010) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Done_FreeType(FT_Library library)
{
  return _FT_Done_FreeType(library);
}

//----- (0000000000A8E868) ----------------------------------------------------
FT_Error __fastcall _FT_Done_FreeType(FT_Library library)
{
  FT_MemoryRec_ *memory; // x19

  if ( !library )
    return 33;
  memory = library->memory;
  __FT_Done_Library(library);
  __FT_Done_Memory(memory);
  return 0;
}

//
// Group: FTC_Manager_New
// Total functions: 2
//

//----- (00000000001815E0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FTC_Manager_New(
        FT_Library library,
        FT_UInt max_faces,
        FT_UInt max_sizes,
        FT_ULong max_bytes,
        FTC_Face_Requester requester,
        FT_Pointer req_data,
        FTC_Manager *amanager)
{
  return _FTC_Manager_New(library, max_faces, max_sizes, max_bytes, requester, req_data, amanager);
}

//----- (0000000000ADB8A0) ----------------------------------------------------
FT_Error __fastcall _FTC_Manager_New(
        FT_Library library,
        FT_UInt max_faces,
        FT_UInt max_sizes,
        FT_ULong max_bytes,
        FTC_Face_Requester requester,
        FT_Pointer req_data,
        FTC_Manager *amanager)
{
  FT_Error v8; // w8
  FT_Memory memory; // x22
  char *v16; // x0
  FT_UInt v17; // w9
  FT_ULong v18; // x11
  FT_UInt v19; // w10
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v22; // [xsp+8h] [xbp-58h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !library )
    return 33;
  v8 = 6;
  if ( requester )
  {
    if ( amanager )
    {
      memory = library->memory;
      v16 = __ft_mem_alloc(library->memory, 344, &p_error);
      v8 = p_error;
      if ( !p_error )
      {
        *(v16 + 41) = req_data;
        *(v16 + 42) = requester;
        *v16 = library;
        *(v16 + 1) = memory;
        *(v16 + 24) = 0;
        *(v16 + 25) = v16;
        *(v16 + 64) = 0;
        *(v16 + 33) = 0;
        if ( max_faces )
          v17 = max_faces;
        else
          v17 = 2;
        *(v16 + 46) = 0;
        *(v16 + 47) = v17;
        *(v16 + 13) = *&ftc_face_list_class.node_size;
        *(v16 + 14) = *&ftc_face_list_class.node_init;
        v18 = 200000;
        if ( max_sizes )
          v19 = max_sizes;
        else
          v19 = 4;
        if ( max_bytes )
          v18 = max_bytes;
        *(v16 + 65) = v19;
        *(v16 + 3) = v18;
        *(v16 + 30) = 11392372;
        *(v16 + 31) = memory;
        *(v16 + 39) = 11392796;
        *(v16 + 280) = *&ftc_size_list_class.node_size;
        *(v16 + 296) = *&ftc_size_list_class.node_init;
        *(v16 + 34) = v16;
        *(v16 + 40) = memory;
        *amanager = v16;
      }
    }
  }
  return v8;
}

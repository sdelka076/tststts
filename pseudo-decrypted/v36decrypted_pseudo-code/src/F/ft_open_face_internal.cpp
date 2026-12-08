//
// Group: ft_open_face_internal
// Total functions: 1
//

//----- (0000000000A84374) ----------------------------------------------------
FT_Error __fastcall _ft_open_face_internal(
        FT_Library library,
        const FT_Open_Args *args,
        FT_Long face_index,
        FT_Face *aface,
        FT_Bool test_mac_fonts)
{
  FT_Error IsMacBinary; // w22
  FT_Bool v11; // w20
  FT_Error v12; // w0
  FT_Module p_root; // x28
  FT_Driver v14; // x24
  FT_Stream v15; // x28
  FT_Stream v16; // x19
  void (__fastcall *v17)(FT_Stream); // x8
  FT_Memory v18; // x23
  FT_FaceRec_ *v19; // x1
  FT_MemoryRec_ *v20; // x0
  FT_DriverRec_ *v21; // x2
  __int64 num_modules; // x8
  FT_Driver *modules; // x21
  FT_Module *v25; // x20
  FT_Int v26; // w4
  FT_Parameter *v27; // x5
  FT_Error v28; // w0
  int v29; // w0
  FT_Parameter *v30; // x4
  FT_Face *v31; // x5
  FT_Stream_IoFunc read; // x8
  void (__fastcall *close)(FT_Stream); // x8
  FT_Memory memory; // x19
  FT_Int num_params; // w4
  FT_Parameter *params; // x5
  FT_ListNodeRec_ *v37; // x0
  FT_Face v38; // x20
  FT_Driver driver; // x8
  FT_ListNode tail; // x9
  FT_ListRec *p_next; // x9
  FT_Error v42; // w0
  FT_Driver v43; // x19
  FT_Face_Internal internal; // x8
  int v45; // w9
  bool v46; // zf
  _QWORD *p_prev; // x1
  FT_ListRec *p_faces_list; // x8
  FT_Memory v49; // x23
  void (__fastcall *v50)(FT_Stream); // x8
  FT_Long face_flags; // x8
  int height; // w9
  __int64 num_fixed_sizes; // x8
  FT_Bitmap_Size *available_sizes; // x9
  __int64 v55; // x10
  int v56; // w11
  FT_Pos x_ppem; // x12
  FT_Pos y_ppem; // x13
  FT_Pos v59; // x13
  FT_Face_Internal v60; // x8
  FT_DriverRec_ *v61; // x19
  _QWORD *v62; // x1
  FT_ListRec *v63; // x8
  FT_Memory v64; // x23
  FT_ListNodeRec_ *v65; // x9
  FT_ListNodeRec_ *v66; // x10
  FT_Memory v67; // x0
  FT_ListNode *v68; // x8
  FT_ListNodeRec_ *v69; // x9
  FT_ListNodeRec_ *v70; // x10
  FT_Memory v71; // x0
  FT_ListNode *p_tail; // x8
  FT_Bool external_stream; // [xsp+14h] [xbp-7Ch]
  FT_Memory v74; // [xsp+18h] [xbp-78h]
  FT_Face v75; // [xsp+20h] [xbp-70h] BYREF
  FT_Stream astream; // [xsp+28h] [xbp-68h] BYREF
  FT_Size asize[2]; // [xsp+30h] [xbp-60h] BYREF

  IsMacBinary = 6;
  asize[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v75 = 0;
  astream = 0;
  if ( !args || face_index >= 0 && aface == 0 )
    return IsMacBinary;
  v11 = (args->flags & 2) != 0 && args->stream != 0;
  v12 = __FT_Stream_New(library, args, &astream);
  if ( v12 )
  {
    IsMacBinary = v12;
    v74 = 0;
    p_root = 0;
Fail3:
    if ( IsMacBinary == 2 || IsMacBinary == 85 || IsMacBinary == 81 )
    {
      v14 = p_root;
      if ( test_mac_fonts )
      {
        v15 = astream;
LABEL_13:
        IsMacBinary = _IsMacBinary(library, v15, face_index, aface);
        if ( IsMacBinary == 2 )
          IsMacBinary = _IsMacResource(library, v15, 0, face_index, aface);
        if ( (IsMacBinary == 85 || IsMacBinary == 2) && (args->flags & 4) != 0 )
          IsMacBinary = _load_face_in_embedded_rfork(library, v15, face_index, aface, args);
        if ( !IsMacBinary )
        {
          if ( v15 )
          {
            close = v15->close;
            memory = v15->memory;
            if ( close )
              close(v15);
            if ( (v11 & 1) == 0 )
              goto LABEL_88;
          }
          return 0;
        }
      }
      if ( IsMacBinary == 2 )
        IsMacBinary = 2;
      p_root = &v14->root;
    }
    goto LABEL_23;
  }
  v74 = library->memory;
  if ( (args->flags & 8) != 0 )
  {
    p_root = args->driver;
    if ( p_root )
    {
      if ( (p_root->clazz->module_flags & 1) == 0 )
      {
        IsMacBinary = 32;
        v16 = astream;
        if ( !astream )
          goto LABEL_28;
        goto LABEL_24;
      }
      if ( (args->flags & 0x10) != 0 )
      {
        num_params = args->num_params;
        params = args->params;
      }
      else
      {
        num_params = 0;
        params = 0;
      }
      IsMacBinary = _open_face(args->driver, &astream, v11, face_index, num_params, params, &v75);
      if ( IsMacBinary )
      {
LABEL_23:
        v16 = astream;
        if ( !astream )
          goto LABEL_28;
LABEL_24:
        v17 = v16->close;
        v18 = v16->memory;
        if ( v17 )
          v17(v16);
        if ( (v11 & 1) == 0 )
          v18->free(v18, v16);
LABEL_28:
        v19 = v75;
        if ( !v75 )
          return IsMacBinary;
        goto LABEL_29;
      }
LABEL_66:
      v37 = v74->alloc(v74, 24);
      if ( !v37 )
      {
        IsMacBinary = 64;
        v19 = v75;
        if ( !v75 )
          return IsMacBinary;
LABEL_29:
        v20 = v74;
        v21 = p_root;
        goto LABEL_30;
      }
      v37->prev = 0;
      v37->next = 0;
      v37->data = 0;
      v38 = v75;
      v37->data = v75;
      driver = v38->driver;
      tail = driver->faces_list.tail;
      v37->prev = tail;
      v37->next = 0;
      if ( tail )
        p_next = &tail->next;
      else
        p_next = &driver->faces_list;
      p_next->head = v37;
      driver->faces_list.tail = v37;
      if ( (face_index & 0x8000000000000000LL) == 0 )
      {
        IsMacBinary = __FT_New_GlyphSlot(v38, 0);
        if ( IsMacBinary )
          goto Fail;
        v42 = __FT_New_Size(v38, asize);
        if ( v42 )
        {
          IsMacBinary = v42;
Fail:
          if ( !v38 )
            return IsMacBinary;
          v43 = v38->driver;
          if ( !v43 )
            return IsMacBinary;
          internal = v38->internal;
          v45 = internal->refcount - 1;
          v46 = internal->refcount == 1;
          internal->refcount = v45;
          if ( v45 >= 0 && !v46 )
            return IsMacBinary;
          p_faces_list = &v43->faces_list;
          p_prev = &v43->faces_list.head->prev;
          if ( !p_prev )
            return IsMacBinary;
          v49 = v43->root.memory;
          while ( p_prev[2] != v38 )
          {
            p_prev = p_prev[1];
            if ( !p_prev )
              return IsMacBinary;
          }
          v69 = *p_prev;
          v70 = p_prev[1];
          v71 = v43->root.memory;
          if ( *p_prev )
            p_faces_list = (*p_prev + 8LL);
          p_faces_list->head = v70;
          if ( v70 )
            p_tail = &v70->prev;
          else
            p_tail = &v43->faces_list.tail;
          *p_tail = v69;
          (v49->free)(v71);
          v20 = v49;
          v19 = v38;
          v21 = v43;
LABEL_30:
          _destroy_face(v20, v19, v21);
          return IsMacBinary;
        }
        v38->size = asize[0];
      }
      face_flags = v38->face_flags;
      if ( (face_flags & 1) != 0 )
      {
        height = v38->height;
        if ( height < 0 )
        {
          height = -height;
          v38->height = height;
        }
        if ( (face_flags & 0x20) == 0 )
          v38->max_advance_height = height;
      }
      if ( (face_flags & 2) != 0 )
      {
        num_fixed_sizes = v38->num_fixed_sizes;
        if ( num_fixed_sizes >= 1 )
        {
          available_sizes = v38->available_sizes;
          v55 = 0;
          v56 = available_sizes->height;
          if ( v56 < 0 )
            goto LABEL_106;
LABEL_102:
          x_ppem = available_sizes->x_ppem;
          if ( x_ppem < 0 )
          {
            while ( 1 )
            {
              x_ppem = -x_ppem;
              available_sizes->x_ppem = x_ppem;
              y_ppem = available_sizes->y_ppem;
              if ( (y_ppem & 0x8000000000000000LL) == 0 )
                break;
LABEL_108:
              v59 = -y_ppem;
              available_sizes->y_ppem = v59;
              if ( (x_ppem | v59) < 0 )
                goto LABEL_99;
LABEL_109:
              if ( v56 < 0 )
                goto LABEL_99;
LABEL_100:
              ++v55;
              ++available_sizes;
              if ( v55 >= num_fixed_sizes )
                goto LABEL_111;
              v56 = available_sizes->height;
              if ( (v56 & 0x80000000) == 0 )
                goto LABEL_102;
LABEL_106:
              v56 = -v56;
              available_sizes->height = v56;
              x_ppem = available_sizes->x_ppem;
              if ( (x_ppem & 0x8000000000000000LL) == 0 )
                goto LABEL_103;
            }
          }
          else
          {
LABEL_103:
            y_ppem = available_sizes->y_ppem;
            if ( y_ppem < 0 )
              goto LABEL_108;
          }
          if ( ((x_ppem | y_ppem) & 0x8000000000000000LL) == 0 )
            goto LABEL_109;
LABEL_99:
          *&available_sizes->height = 0;
          available_sizes->x_ppem = 0;
          available_sizes->y_ppem = 0;
          available_sizes->size = 0;
          goto LABEL_100;
        }
      }
LABEL_111:
      v60 = v38->internal;
      v60->transform_matrix.xx = 0x10000;
      v60->transform_matrix.xy = 0;
      v60->transform_matrix.yx = 0;
      v60->transform_matrix.yy = 0x10000;
      v60->transform_delta.x = 0;
      v60->transform_delta.y = 0;
      v60->refcount = 1;
      if ( aface )
      {
        IsMacBinary = 0;
        *aface = v38;
        return IsMacBinary;
      }
      v61 = v38->driver;
      if ( !v61 )
        return 0;
      v60->refcount = 0;
      v63 = &v61->faces_list;
      v62 = &v61->faces_list.head->prev;
      if ( !v62 )
        return 0;
      v64 = v61->root.memory;
      while ( v62[2] != v38 )
      {
        v62 = v62[1];
        IsMacBinary = 0;
        if ( !v62 )
          return IsMacBinary;
      }
      v65 = *v62;
      v66 = v62[1];
      v67 = v61->root.memory;
      if ( *v62 )
        v63 = (*v62 + 8LL);
      v63->head = v66;
      if ( v66 )
        v68 = &v66->prev;
      else
        v68 = &v61->faces_list.tail;
      *v68 = v65;
      (v64->free)(v67);
      _destroy_face(v64, v38, v61);
      return 0;
    }
  }
  num_modules = library->num_modules;
  if ( !num_modules )
  {
    p_root = 0;
    IsMacBinary = 11;
    v16 = astream;
    if ( !astream )
      goto LABEL_28;
    goto LABEL_24;
  }
  external_stream = v11;
  p_root = 0;
  modules = library->modules;
  IsMacBinary = 11;
  v25 = &library->modules[num_modules];
  while ( 1 )
  {
    v14 = *modules;
    if ( ((*modules)->root.clazz->module_flags & 1) != 0 )
      break;
LABEL_41:
    if ( ++modules >= v25 )
    {
LABEL_58:
      v11 = external_stream;
      goto Fail3;
    }
  }
  if ( (args->flags & 0x10) != 0 )
  {
    v26 = args->num_params;
    v27 = args->params;
  }
  else
  {
    v26 = 0;
    v27 = 0;
  }
  v28 = _open_face(*modules, &astream, external_stream, face_index, v26, v27, &v75);
  if ( !v28 )
  {
    p_root = &v14->root;
    goto LABEL_66;
  }
  IsMacBinary = v28;
  if ( !test_mac_fonts )
    goto LABEL_40;
  v29 = __strcmp((*modules)->root.clazz->module_name, "truetype");
  if ( IsMacBinary != 142 || v29 )
    goto LABEL_40;
  v15 = astream;
  read = astream->read;
  if ( read && read(astream, 0, 0, 0) )
  {
    v11 = external_stream;
    goto LABEL_13;
  }
  v15->pos = 0;
  IsMacBinary = _open_face_PS_from_sfnt_stream(library, v15, face_index, aface, v30, v31);
  if ( IsMacBinary )
  {
LABEL_40:
    p_root = &v14->root;
    if ( IsMacBinary != 2 )
      goto LABEL_58;
    goto LABEL_41;
  }
  v50 = v15->close;
  memory = v15->memory;
  if ( v50 )
    v50(v15);
  if ( (external_stream & 1) == 0 )
  {
LABEL_88:
    memory->free(memory, v15);
    return 0;
  }
  return 0;
}
// A845B0: variable 'v30' is possibly undefined
// A845B0: variable 'v31' is possibly undefined

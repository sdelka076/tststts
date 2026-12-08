//
// Group: Unwind_IteratePhdrCallback
// Total functions: 1
//

//----- (0000000000B97FC4) ----------------------------------------------------
int __fastcall __Unwind_IteratePhdrCallback(dl_phdr_info *info, size_t size, void *ptr)
{
  _BOOL4 v3; // w13
  const Elf64_Phdr *dlpi_phdr; // x6
  Elf64_Addr_0 dlpi_addr; // x7
  const char *dlpi_name; // x5
  frame_hdr_cache_element *v7; // x9
  frame_hdr_cache_element *v8; // x4
  frame_hdr_cache_element *v9; // x5
  frame_hdr_cache_element *i; // x1
  const Elf64_Phdr *p_eh_frame_hdr; // x8
  _QWORD *v12; // x1
  __int64 dlpi_phnum; // x14
  _Unwind_Ptr v14; // x9
  _Unwind_Ptr v15; // x10
  __int64 v16; // x12
  const Elf64_Phdr *v17; // x11
  Elf64_Word p_type; // w0
  Elf64_Addr_0 v19; // x1
  frame_hdr_cache_element *v21; // x0
  Elf64_Addr_0 v22; // x21
  unsigned __int8 v23; // w20
  _Unwind_Ptr v25; // x0
  const unsigned __int8 *v26; // x0
  int v27; // w20
  _Unwind_Ptr v28; // x0
  const unsigned __int8 *v29; // x22
  unsigned __int64 v30; // x1
  _Unwind_Ptr v31; // x0
  _Unwind_Ptr v32; // x3
  _Unwind_Ptr v33; // x4
  __int64 v34; // x20
  const dwarf_fde *v35; // x23
  unsigned __int8 fde_encoding; // w24
  unsigned int v37; // w0
  Elf64_Addr_0 v38; // x21
  void *v39; // x2
  const dwarf_fde *v40; // x0
  unsigned __int8 v41; // w20
  _Unwind_Ptr v42; // x0
  unsigned __int8 *v43; // [xsp+48h] [xbp+48h]
  _Unwind_Ptr eh_frame; // [xsp+50h] [xbp+50h] BYREF
  _Unwind_Ptr func; // [xsp+58h] [xbp+58h] BYREF
  _Unwind_Ptr range[4]; // [xsp+60h] [xbp+60h] BYREF
  __int64 v47; // [xsp+80h] [xbp+80h]

  v3 = size > 0x2F;
  dlpi_phdr = info->dlpi_phdr;
  dlpi_addr = info->dlpi_addr;
  if ( size > 0x2F && *(ptr + 10) )
  {
    dlpi_name = info[1].dlpi_name;
    if ( info[1].dlpi_addr == adds_7607 && dlpi_name == subs_7608 )
    {
      v7 = frame_hdr_cache_head;
      v8 = 0;
      v9 = 0;
      for ( i = frame_hdr_cache_head; i; i = i->link )
      {
        if ( *ptr >= i->pc_low && *ptr < i->pc_high )
        {
          dlpi_addr = i->load_base;
          p_eh_frame_hdr = i->p_eh_frame_hdr;
          if ( i != frame_hdr_cache_head )
          {
            v9->link = i->link;
            i->link = v7;
            frame_hdr_cache_head = i;
          }
          goto found;
        }
        if ( *&i->pc_low == 0 )
        {
          v8 = i;
          break;
        }
        v8 = i;
        if ( i->link )
          v9 = i;
      }
LABEL_21:
      dlpi_phnum = info->dlpi_phnum;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      p_eh_frame_hdr = 0;
      while ( --dlpi_phnum != -1 )
      {
        p_type = dlpi_phdr->p_type;
        if ( dlpi_phdr->p_type == 1 )
        {
          v19 = dlpi_addr + dlpi_phdr->p_vaddr;
          if ( *ptr >= v19 && *ptr < v19 + dlpi_phdr->p_memsz )
          {
            v14 = v19 + dlpi_phdr->p_memsz;
            v15 = dlpi_addr + dlpi_phdr->p_vaddr;
            v16 = 1;
          }
        }
        else if ( p_type == 1685382480 )
        {
          p_eh_frame_hdr = dlpi_phdr;
        }
        else if ( p_type == 2 )
        {
          v17 = dlpi_phdr;
        }
        ++dlpi_phdr;
      }
      if ( !v16 )
        return 0;
      if ( v3 )
      {
        if ( v9 && v8 )
        {
          v9->link = v8->link;
          v8->link = frame_hdr_cache_head;
          frame_hdr_cache_head = v8;
        }
        v21 = frame_hdr_cache_head;
        frame_hdr_cache_head->load_base = dlpi_addr;
        v21->p_eh_frame_hdr = p_eh_frame_hdr;
        v21->p_dynamic = v17;
        v21->pc_low = v15;
        v21->pc_high = v14;
      }
found:
      if ( !p_eh_frame_hdr )
        return 0;
      v22 = dlpi_addr + p_eh_frame_hdr->p_vaddr;
      if ( *v22 != 1 )
        return 1;
      v23 = *(v22 + 1);
      v25 = _base_from_cb_data(v23, ptr);
      v26 = _read_encoded_value_with_base_0(v23, v25, (v22 + 4), &eh_frame);
      v27 = *(v22 + 2);
      if ( v27 != 255 && *(v22 + 3) == 59 )
      {
        v43 = v26;
        v28 = _base_from_cb_data(v27, ptr);
        v29 = _read_encoded_value_with_base_0(v27, v28, v43, &func);
        if ( !func )
          return 1;
        if ( (v29 & 3) == 0 )
        {
          v30 = *ptr;
          if ( *ptr >= v22 + *v29 )
          {
            v31 = func - 1;
            if ( v30 < v22 + *&v29[8 * func - 8] )
            {
              v32 = func - 1;
              v33 = 0;
              do
              {
                while ( 1 )
                {
                  if ( v33 >= v32 )
                    __abort();
                  v31 = (v32 + v33) >> 1;
                  if ( v30 >= v22 + *&v29[8 * v31] )
                    break;
                  v32 = (v32 + v33) >> 1;
                }
                v33 = v31 + 1;
              }
              while ( v30 >= v22 + *&v29[8 * v31 + 8] );
            }
            v34 = 8 * v31;
            v35 = (v22 + *&v29[8 * v31 + 4]);
            fde_encoding = _get_fde_encoding(v35);
            v37 = _size_of_encoded_value(fde_encoding);
            _read_encoded_value_with_base_0(fde_encoding & 0xF, 0, &v35->pc_begin[v37], range);
            v38 = v22 + *&v29[v34];
            if ( *ptr < v38 + range[0] )
              *(ptr + 4) = v35;
            *(ptr + 3) = v38;
          }
          return 1;
        }
      }
      range[1] = *(ptr + 1);
      range[2] = *(ptr + 2);
      v47 = 0;
      v39 = *ptr;
      LOBYTE(v47) = 4;
      range[0] = 0;
      range[3] = eh_frame;
      v40 = _linear_search_fdes(range, eh_frame, v39);
      *(ptr + 4) = v40;
      if ( v40 )
      {
        v41 = _get_fde_encoding(v40);
        v42 = _base_from_cb_data(v41, ptr);
        _read_encoded_value_with_base_0(v41, v42, (*(ptr + 4) + 8LL), &func);
        *(ptr + 3) = func;
      }
      return 1;
    }
    adds_7607 = info[1].dlpi_addr;
    v12 = &unk_1212A48;
    subs_7608 = dlpi_name;
    do
    {
      *(v12 - 6) = 0;
      *(v12 - 5) = 0;
      *(v12 - 1) = v12;
      v12 += 6;
    }
    while ( v12 != &unk_1212BC8 );
    unk_1212B90 = 0;
    frame_hdr_cache_head = frame_hdr_cache;
    *(ptr + 10) = 0;
LABEL_19:
    v8 = 0;
    v9 = 0;
    goto LABEL_21;
  }
  if ( size > 0x19 )
    goto LABEL_19;
  return -1;
}

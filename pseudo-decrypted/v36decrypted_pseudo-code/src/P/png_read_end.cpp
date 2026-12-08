//
// Group: png_read_end
// Total functions: 2
//

//----- (0000000000181AE0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_end(png_structrp png_ptr, png_inforp info_ptr)
{
  _png_read_end(png_ptr, info_ptr);
}

//----- (0000000000AF4108) ----------------------------------------------------
void __fastcall _png_read_end(png_structrp png_ptr, png_inforp info_ptr)
{
  png_uint_32 chunk_header; // w0
  int chunk_name; // w24
  png_uint_32 v6; // w23
  int v7; // w0
  int v8; // w25
  png_struct *v9; // x0
  png_info *v10; // x1
  png_uint_32 v11; // w2
  int v12; // w3

  if ( png_ptr )
  {
    if ( !__png_chunk_unknown_handling(png_ptr, 0x49444154u) )
      __png_read_finish_IDAT(png_ptr);
    if ( png_ptr->color_type == 3 && png_ptr->num_palette_max > png_ptr->num_palette )
      __png_benign_error(png_ptr, "Read palette index exceeding num_palette");
    while ( 1 )
    {
      while ( 1 )
      {
        chunk_header = __png_read_chunk_header(png_ptr);
        chunk_name = png_ptr->chunk_name;
        v6 = chunk_header;
        if ( chunk_name != 1229209940 )
          break;
LABEL_16:
        if ( !info_ptr )
          goto LABEL_9;
        v7 = __png_chunk_unknown_handling(png_ptr, chunk_name);
        if ( v7 )
        {
          v8 = v7;
          if ( chunk_name == 1229209940 )
          {
            if ( v6 && (png_ptr->flags & 8) == 0 || (png_ptr->mode & 0x2000) != 0 )
              __png_benign_error(png_ptr, ".Too many IDATs found");
            v9 = png_ptr;
            v10 = info_ptr;
            v11 = v6;
            v12 = v8;
            goto LABEL_24;
          }
          __png_handle_unknown(png_ptr, info_ptr, v6, v7);
          if ( chunk_name == 1347179589 )
          {
            png_ptr->mode |= 2u;
            if ( (png_ptr->mode & 0x10) != 0 )
              return;
          }
          else
          {
LABEL_10:
            if ( (png_ptr->mode & 0x10) != 0 )
              return;
          }
        }
        else
        {
          if ( chunk_name == 1229209940 )
          {
            if ( v6 && (png_ptr->flags & 8) == 0 || (png_ptr->mode & 0x2000) != 0 )
              __png_benign_error(png_ptr, "..Too many IDATs found");
LABEL_9:
            __png_crc_finish(png_ptr, v6);
            goto LABEL_10;
          }
          if ( chunk_name > 1883789682 )
          {
            if ( chunk_name <= 1934772033 )
            {
              if ( chunk_name > 1933787467 )
              {
                if ( chunk_name == 1933787468 )
                {
                  __png_handle_sCAL(png_ptr, info_ptr, v6);
                  if ( (png_ptr->mode & 0x10) != 0 )
                    return;
                }
                else
                {
                  if ( chunk_name != 1934642260 )
                    goto LABEL_97;
                  __png_handle_sPLT(png_ptr, info_ptr, v6);
                  if ( (png_ptr->mode & 0x10) != 0 )
                    return;
                }
              }
              else if ( chunk_name == 1883789683 )
              {
                __png_handle_pHYs(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
              }
              else
              {
                if ( chunk_name != 1933723988 )
                  goto LABEL_97;
                __png_handle_sBIT(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
              }
            }
            else if ( chunk_name <= 1950960964 )
            {
              if ( chunk_name == 1934772034 )
              {
                __png_handle_sRGB(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
              }
              else
              {
                if ( chunk_name != 1950701684 )
                  goto LABEL_97;
                __png_handle_tEXt(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
              }
            }
            else
            {
              switch ( chunk_name )
              {
                case 1950960965:
                  __png_handle_tIME(png_ptr, info_ptr, v6);
                  if ( (png_ptr->mode & 0x10) != 0 )
                    return;
                  break;
                case 1951551059:
                  __png_handle_tRNS(png_ptr, info_ptr, v6);
                  if ( (png_ptr->mode & 0x10) != 0 )
                    return;
                  break;
                case 2052348020:
                  __png_handle_zTXt(png_ptr, info_ptr, v6);
                  if ( (png_ptr->mode & 0x10) != 0 )
                    return;
                  break;
                default:
                  goto LABEL_97;
              }
            }
          }
          else if ( chunk_name <= 1749635923 )
          {
            if ( chunk_name > 1665684044 )
            {
              if ( chunk_name == 1665684045 )
              {
                __png_handle_cHRM(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
              }
              else
              {
                if ( chunk_name != 1732332865 )
                  goto LABEL_97;
                __png_handle_gAMA(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
              }
            }
            else if ( chunk_name == 1347179589 )
            {
              __png_handle_PLTE(png_ptr, info_ptr, v6);
              if ( (png_ptr->mode & 0x10) != 0 )
                return;
            }
            else
            {
              if ( chunk_name != 1649100612 )
                goto LABEL_97;
              __png_handle_bKGD(png_ptr, info_ptr, v6);
              if ( (png_ptr->mode & 0x10) != 0 )
                return;
            }
          }
          else if ( chunk_name <= 1767135347 )
          {
            if ( chunk_name == 1749635924 )
            {
              __png_handle_hIST(png_ptr, info_ptr, v6);
              if ( (png_ptr->mode & 0x10) != 0 )
                return;
            }
            else
            {
              if ( chunk_name != 1766015824 )
                goto LABEL_97;
              __png_handle_iCCP(png_ptr, info_ptr, v6);
              if ( (png_ptr->mode & 0x10) != 0 )
                return;
            }
          }
          else
          {
            switch ( chunk_name )
            {
              case 1767135348:
                __png_handle_iTXt(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
                break;
              case 1866876531:
                __png_handle_oFFs(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
                break;
              case 1883455820:
                __png_handle_pCAL(png_ptr, info_ptr, v6);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
                break;
              default:
LABEL_97:
                v9 = png_ptr;
                v10 = info_ptr;
                v11 = v6;
                v12 = 0;
LABEL_24:
                __png_handle_unknown(v9, v10, v11, v12);
                if ( (png_ptr->mode & 0x10) != 0 )
                  return;
                break;
            }
          }
        }
      }
      png_ptr->mode |= 0x2000u;
      if ( chunk_name == 1229472850 )
      {
        __png_handle_IHDR(png_ptr, info_ptr, chunk_header);
        if ( (png_ptr->mode & 0x10) != 0 )
          return;
      }
      else
      {
        if ( chunk_name != 1229278788 )
          goto LABEL_16;
        __png_handle_IEND(png_ptr, info_ptr, chunk_header);
        if ( (png_ptr->mode & 0x10) != 0 )
          return;
      }
    }
  }
}

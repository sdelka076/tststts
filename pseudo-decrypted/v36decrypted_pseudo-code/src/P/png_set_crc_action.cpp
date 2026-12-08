//
// Group: png_set_crc_action
// Total functions: 1
//

//----- (0000000000AFA800) ----------------------------------------------------
void __fastcall _png_set_crc_action(png_structrp png_ptr, int crit_action, int ancil_action)
{
  png_uint_32 v5; // w8
  png_uint_32 v6; // w8

  if ( png_ptr )
  {
    switch ( crit_action )
    {
      case 2:
        __png_warning(png_ptr, "Can't discard critical data on CRC error");
        goto LABEL_4;
      case 3:
        v5 = png_ptr->flags & 0xFFFFF3FF | 0x400;
        goto LABEL_7;
      case 4:
        v5 = png_ptr->flags | 0xC00;
        goto LABEL_7;
      case 5:
        goto LABEL_8;
      default:
LABEL_4:
        v5 = png_ptr->flags & 0xFFFFF3FF;
LABEL_7:
        png_ptr->flags = v5;
LABEL_8:
        switch ( ancil_action )
        {
          case 1:
            v6 = png_ptr->flags & 0xFFFFFCFF | 0x200;
            goto LABEL_13;
          case 3:
            v6 = png_ptr->flags & 0xFFFFFCFF | 0x100;
            goto LABEL_13;
          case 4:
            v6 = png_ptr->flags | 0x300;
            goto LABEL_13;
          case 5:
            return;
          default:
            v6 = png_ptr->flags & 0xFFFFFCFF;
LABEL_13:
            png_ptr->flags = v6;
            break;
        }
        break;
    }
  }
}

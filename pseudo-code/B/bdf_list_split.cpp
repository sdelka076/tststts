//
// Group: bdf_list_split
// Total functions: 1
//

//----- (0000000000ACE5A4) ----------------------------------------------------
FT_Error __fastcall __bdf_list_split(_bdf_list_t *list, char *separators, char *line, unsigned __int64 linelen)
{
  unsigned __int64 size; // x2
  char **field; // x8
  unsigned __int8 v8; // w9
  int v9; // w24
  char *v10; // x10
  unsigned __int8 v11; // t1
  FT_Error result; // w0
  char *v13; // x25
  _BOOL8 v14; // x21
  char *v15; // x20
  int v16; // t1
  unsigned __int64 used; // x2
  unsigned __int64 v18; // x8
  bool v19; // cf
  __int64 v20; // x21
  char *v21; // x9
  int v22; // t1
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x8
  bool v26; // cf
  __int64 v27; // x20
  unsigned __int64 v28; // x9
  char **v29; // x10
  unsigned __int64 v30; // x8
  FT_Error p_error; // [xsp+Ch] [xbp-84h] BYREF
  unsigned __int8 v32[40]; // [xsp+10h] [xbp-80h] BYREF
  __int64 v33; // [xsp+38h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  size = list->size;
  list->used = 0;
  if ( size )
  {
    *list->field = empty;
    *(list->field + 1) = empty;
    *(list->field + 2) = empty;
    *(list->field + 3) = empty;
    *(list->field + 4) = empty;
  }
  if ( !linelen )
    return 0;
  LODWORD(field) = *line;
  if ( !*line )
    return 0;
  if ( !separators )
    return 6;
  v8 = *separators;
  if ( !*separators )
    return 6;
  v9 = 0;
  v10 = separators + 1;
  memset(v32, 0, 32);
  while ( v8 == 43 )
  {
    if ( *v10 )
    {
LABEL_9:
      v32[v8 >> 3] |= 1 << (v8 & 7);
      v11 = *v10++;
      v8 = v11;
    }
    else
    {
      v8 = 0;
      v9 = 1;
      ++v10;
    }
  }
  if ( v8 )
    goto LABEL_9;
  if ( linelen < 1 )
  {
    v23 = 0;
    v14 = 0;
  }
  else
  {
    if ( field )
    {
      v13 = &line[linelen];
      while ( 1 )
      {
        v15 = line;
        do
        {
          if ( ((1 << (field & 7)) & v32[field >> 3]) != 0 )
            break;
          v16 = *++v15;
          LOBYTE(field) = v16;
        }
        while ( v16 );
        used = list->used;
        if ( used == list->size )
        {
          p_error = 0;
          if ( used != -1 )
          {
            if ( used == 0xFFFFFFF )
              goto LABEL_55;
            v18 = used + (used >> 1) + 5;
            if ( v18 >> 28 )
              v19 = 0;
            else
              v19 = v18 >= used;
            if ( v19 )
              v20 = used + (used >> 1) + 5;
            else
              v20 = 0xFFFFFFF;
            list->field = __ft_mem_realloc(list->memory, 8, used, v20, list->field, &p_error);
            result = p_error;
            if ( p_error )
              return result;
            used = list->used;
            list->size = v20;
          }
        }
        field = list->field;
        if ( v15 <= line )
          v21 = empty;
        else
          v21 = line;
        list->used = used + 1;
        field[used] = v21;
        LOBYTE(field) = *v15;
        if ( v9 )
        {
          if ( !*v15 )
            goto LABEL_18;
          line = v15;
          do
          {
            if ( ((1 << (field & 7)) & v32[field >> 3]) == 0 )
              break;
            *line = 0;
            v22 = *++line;
            LOBYTE(field) = v22;
          }
          while ( v22 );
          if ( line <= v15 )
          {
            v14 = 0;
            if ( line >= v13 )
              goto LABEL_51;
            goto LABEL_19;
          }
        }
        else
        {
          if ( !*v15 )
          {
LABEL_18:
            v14 = 0;
            line = v15;
            if ( v15 >= v13 )
              goto LABEL_51;
            goto LABEL_19;
          }
          *v15 = 0;
          line = v15 + 1;
        }
        LOBYTE(field) = *line;
        v14 = *line == 0;
        if ( line >= v13 )
          goto LABEL_51;
LABEL_19:
        if ( !field )
          goto LABEL_51;
      }
    }
    v14 = 0;
LABEL_51:
    size = list->size;
    v23 = list->used;
  }
  v24 = v23 + v14;
  if ( v24 < size )
    goto LABEL_64;
  p_error = 0;
  if ( size >= v24 + 1 )
    goto LABEL_64;
  if ( size == 0xFFFFFFF )
  {
LABEL_55:
    p_error = 64;
    return 64;
  }
  v25 = size + (size >> 1) + 5;
  if ( v25 >> 28 )
    v26 = 0;
  else
    v26 = v25 >= size;
  if ( v26 )
    v27 = size + (size >> 1) + 5;
  else
    v27 = 0xFFFFFFF;
  list->field = __ft_mem_realloc(list->memory, 8, size, v27, list->field, &p_error);
  result = p_error;
  if ( !p_error )
  {
    list->size = v27;
LABEL_64:
    if ( v14 )
    {
      v28 = list->used;
      v29 = list->field;
      v30 = v28 + 1;
      list->used = v28 + 1;
      v29[v28] = empty;
    }
    else
    {
      v30 = list->used;
    }
    list->field[v30] = 0;
    return 0;
  }
  return result;
}

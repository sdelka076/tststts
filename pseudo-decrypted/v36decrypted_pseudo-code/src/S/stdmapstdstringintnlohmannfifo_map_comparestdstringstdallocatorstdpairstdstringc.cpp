//
// Group: stdmapstdstringintnlohmannfifo_map_comparestdstringstdallocatorstdpairstdstringc
// Total functions: 1
//

//----- (0000000000A5BD04) ----------------------------------------------------
__int64 *__fastcall std::map<std::string,int,nlohmann::fifo_map_compare<std::string>,std::allocator<std::pair<std::string const,int>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,int>,std::__tree_node<std::__value_type<std::string,int>,void *> *,long>>>(
        __int64 *result,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v4; // x22
  __int64 v5; // x20
  __int64 *v6; // x21
  unsigned __int8 *v7; // x8
  __int64 **v8; // x23
  __int64 *v9; // x1
  unsigned __int8 *v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9
  unsigned __int8 *v14; // t1
  __int64 *v15; // [xsp+8h] [xbp-58h] BYREF
  __int64 *v16; // [xsp+20h] [xbp-40h] BYREF
  unsigned __int8 *v17; // [xsp+28h] [xbp-38h] BYREF

  if ( a2 != a3 )
  {
    v4 = a2;
    v5 = result;
    v6 = result + 1;
    do
    {
      result = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                 v5,
                 v6,
                 &v17,
                 &v16,
                 v4 + 32);
      if ( *result )
      {
        v7 = *(v4 + 1);
        if ( v7 )
          goto LABEL_11;
      }
      else
      {
        v8 = result;
        std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__construct_node<std::pair<std::string const,int> const&>(
          v5,
          v4 + 2,
          &v15);
        v9 = v15;
        v10 = v17;
        *v15 = 0;
        v9[1] = 0;
        v9[2] = v10;
        *v8 = v9;
        v11 = **v5;
        if ( v11 )
        {
          *v5 = v11;
          v9 = *v8;
        }
        result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v5 + 8), v9);
        ++*(v5 + 16);
        v7 = *(v4 + 1);
        if ( v7 )
        {
          do
          {
LABEL_11:
            v4 = v7;
            v7 = *v7;
          }
          while ( v7 );
          continue;
        }
      }
      v12 = (v4 + 16);
      if ( **(v4 + 2) == v4 )
      {
        v4 = *(v4 + 2);
      }
      else
      {
        do
        {
          v13 = *v12;
          v14 = *(*v12 + 16LL);
          v12 = *v12 + 16LL;
          v4 = v14;
        }
        while ( *v14 != v13 );
      }
    }
    while ( v4 != a3 );
  }
  return result;
}

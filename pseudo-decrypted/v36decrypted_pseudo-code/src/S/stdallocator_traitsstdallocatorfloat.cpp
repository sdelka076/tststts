//
// Group: stdallocator_traitsstdallocatorfloat
// Total functions: 1
//

//----- (00000000009FC52C) ----------------------------------------------------
void __fastcall std::allocator_traits<std::allocator<float>>::__construct_range_forward<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const>,float *>(
        __int64 a1,
        __int64 **a2,
        __int64 **a3,
        float **a4)
{
  __int64 *v4; // x10
  int v5; // w9
  float v6; // s2
  __int64 *v7; // x11
  __int64 *v8; // x10
  __int64 *v9; // x9

  v4 = *a2;
  if ( *a2 != *a3 )
    goto LABEL_31;
  while ( 2 )
  {
    v5 = *v4;
    if ( v5 != 1 )
    {
      if ( v5 == 2 )
      {
        if ( a2[2] != a3[2] )
        {
          v4 = a2[2];
LABEL_14:
          switch ( *v4 )
          {
            case 4:
              if ( *(v4 + 8) )
                v6 = 1.0;
              else
                v6 = 0.0;
              goto LABEL_21;
            case 5:
              v6 = v4[1];
              goto LABEL_21;
            case 6:
              v6 = v4[1];
              goto LABEL_21;
            case 7:
              v6 = *(v4 + 1);
LABEL_21:
              **a4 = v6;
              if ( v5 == 2 )
              {
                a2[2] += 2;
              }
              else if ( v5 == 1 )
              {
                v7 = a2[1];
                v8 = v7[1];
                if ( v8 )
                {
                  do
                  {
                    v9 = v8;
                    v8 = *v8;
                  }
                  while ( v8 );
                }
                else
                {
                  while ( 1 )
                  {
                    v9 = v7[2];
                    if ( *v9 == v7 )
                      break;
                    v7 = v7[2];
                  }
                }
                a2[1] = v9;
              }
              else
              {
                a2[3] = (a2[3] + 1);
              }
              ++*a4;
              v4 = *a2;
              if ( *a2 == *a3 )
                continue;
              goto LABEL_31;
            default:
              goto LABEL_31;
          }
        }
        return;
      }
      if ( a2[3] == a3[3] )
        return;
      if ( *v4 && !a2[3] )
        goto LABEL_14;
LABEL_31:
      __abort();
    }
    break;
  }
  if ( a2[1] != a3[1] )
  {
    v4 = a2[1] + 7;
    goto LABEL_14;
  }
}

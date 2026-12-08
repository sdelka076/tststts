//
// Group: FT_Add_Default_Modules
// Total functions: 2
//

//----- (0000000000182650) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Add_Default_Modules(FT_Library library)
{
  _FT_Add_Default_Modules(library);
}

//----- (0000000000A8E528) ----------------------------------------------------
void __fastcall _FT_Add_Default_Modules(FT_Library library)
{
  __FT_Add_Module(library, &autofit_module_class);
  __FT_Add_Module(library, &tt_driver_class.root);
  __FT_Add_Module(library, &t1_driver_class.root);
  __FT_Add_Module(library, &cff_driver_class.root);
  __FT_Add_Module(library, &t1cid_driver_class.root);
  __FT_Add_Module(library, &pfr_driver_class.root);
  __FT_Add_Module(library, &t42_driver_class.root);
  __FT_Add_Module(library, &winfnt_driver_class.root);
  __FT_Add_Module(library, &pcf_driver_class.root);
  __FT_Add_Module(library, &psaux_module_class);
  __FT_Add_Module(library, &psnames_module_class);
  __FT_Add_Module(library, &pshinter_module_class);
  __FT_Add_Module(library, &ft_raster1_renderer_class.root);
  __FT_Add_Module(library, &sfnt_module_class);
  __FT_Add_Module(library, &ft_smooth_renderer_class.root);
  __FT_Add_Module(library, &ft_smooth_lcd_renderer_class.root);
  __FT_Add_Module(library, &ft_smooth_lcdv_renderer_class.root);
  __FT_Add_Module(library, &bdf_driver_class.root);
}


void RegisterAtexit_AfterClearC0d518(void)

{
  Crt_AtexitMapOnexitResult(ItemSubClassRec_Ptr_scalar_dtor);
  return;
}


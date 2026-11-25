
void RegisterAtexit_CDetailDoodadData_Ptrs(void)

{
  Crt_AtexitMapOnexitResult(CDetailDoodadData_Ptrs_AtexitFree);
  return;
}


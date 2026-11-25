
void RegisterAtexit_AfterZero_PageTextMaterial(void)

{
  Crt_AtexitMapOnexitResult(PageTextMaterial_FreeTable);
  return;
}


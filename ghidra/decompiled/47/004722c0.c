
void M2Scene_ReleaseNode0IfField318(void)

{
  if ((DAT_00b42174 != 0) && (*(int *)(DAT_00b42174 + 0x318) != 0)) {
    M2Scene_ReleaseNodeIf1d0(0);
  }
  return;
}


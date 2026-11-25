
void WorldFrame_PassCameraPlus8(void)

{
  int iVar1;
  
  iVar1 = WorldFrame_GetCamera();
  M2PtrList_DrawTrail_afcb0_IfSlotBit0Clear(iVar1 + 8);
  return;
}


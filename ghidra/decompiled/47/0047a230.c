
void Unit_C_ReleaseSceneNodesResetColor(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  M2Scene_ReleaseNodeIf1d0(0xf);
  M2Scene_ReleaseNodeIf1d0(0xf);
  M2Scene_ReleaseNodeIf1d0(0x10);
  M2Scene_ReleaseNodeIf1d0(0x11);
  M2Scene_ReleaseNodeIf1d0(0x12);
  M2Scene_ReleaseNodeIf1d0(0x1d);
  M2Scene_ReleaseNodeIf1d0(0x13);
  M2Scene_ReleaseNodeIf1d0(0x14);
  M2Scene_ReleaseNodeIf1d0(0x15);
  M2Scene_ReleaseNodeIf1d0(0x16);
  M2Scene_ReleaseNodeIf1d0(0x17);
  M2Scene_ReleaseNodeIf1d0(0x18);
  M2Scene_ReleaseNodeIf1d0(0x19);
  M2Scene_ReleaseNodeIf1d0(0x22);
  M2Scene_ReleaseNodeIf1d0(0x23);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  Object_C_StoreHighlightVec190(&local_10);
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  Unit_C_StoreVisualColor184(&local_10);
  Unit_C_StoreModelField180(0x3f800000);
  return;
}


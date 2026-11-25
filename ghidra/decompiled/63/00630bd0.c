
void WorldFrame_IfCameraGuidFc80AndWalk(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = WorldFrame_GetCamera();
  if ((*(int *)(iVar1 + 0x88) == param_1) && (*(int *)(iVar1 + 0x8c) == param_2)) {
    CMapLight_CopyAabbGlobalsThen94920();
    thunk_ObjectMgr_WalkChainAcUntilVisitor0();
  }
  return;
}


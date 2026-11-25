
void __fastcall Unit_C_LaunchMissilesFromAttach(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [12];
  
  if (param_1[0x36] != 0) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      iVar1 = M2Model_HasEventId(0x4c534324);
      if (iVar1 != 0) {
        uVar2 = M2Model_TransformEventPos(local_10,0x4c534324);
        Unit_C_BeginQueuedMissiles(uVar2);
        return;
      }
      iVar1 = M2Model_HasEventId(0x52534324);
      if (iVar1 != 0) {
        uVar2 = M2Model_TransformEventPos(local_10,0x52534324);
        Unit_C_BeginQueuedMissiles(uVar2);
        return;
      }
      iVar1 = M2Model_HasEventId(0x54534324);
      if (iVar1 != 0) {
        uVar2 = M2Model_TransformEventPos(local_10,0x54534324);
        Unit_C_BeginQueuedMissiles(uVar2);
        return;
      }
      uVar2 = (**(code **)(*param_1 + 0x14))(local_10);
      Unit_C_BeginQueuedMissiles(uVar2);
      return;
    }
  }
  uVar2 = (**(code **)(*param_1 + 0x14))(local_10);
  Unit_C_BeginQueuedMissiles(uVar2);
  return;
}


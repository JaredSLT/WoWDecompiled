
void M2Model_ReleaseUnlinkFreelist(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    if (param_4[5] != 0) {
      M2Model_Release();
    }
    iVar1 = *param_4;
    if (iVar1 != 0) {
      uVar2 = param_4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)param_4 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*param_4 + 4) = param_4[1];
      *param_4 = 0;
      param_4[1] = 0;
    }
    Freelist_PushNodeDecLive(param_4,0,0);
  }
  return;
}



void __fastcall CGxDeviceOpenGl_PolygonModeFromMask(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0x269c) != *(int *)(param_1 + 0x26a0)) {
    local_8 = 0;
    iVar1 = GxMask_WriteFirstComparePair(*(int *)(param_1 + 0x269c),*(int *)(param_1 + 0x26a0),0,0,9,&local_8);
    if (iVar1 != 0) {
      if (local_8 == 0) {
        uVar2 = 0x1b01;
      }
      else {
        uVar2 = 0x1b02;
      }
      glPolygonMode(0x408,uVar2);
    }
    *(undefined4 *)(param_1 + 0x26a0) = *(undefined4 *)(param_1 + 0x269c);
  }
  return;
}


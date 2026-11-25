
void __thiscall CGxDevice_ExpandRectOrFull(undefined4 *param_1,undefined1 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  *param_2 = 1;
  iVar1 = *param_3;
  iVar3 = param_3[2];
  if (iVar1 < iVar3) {
    iVar2 = param_3[1];
    iVar5 = param_3[3];
    if (iVar2 < iVar5) {
      iVar4 = *(int *)(param_2 + 0x10);
      if (*(int *)(param_2 + 0x10) <= iVar5) {
        iVar4 = iVar5;
      }
      if (iVar3 < *(int *)(param_2 + 0xc)) {
        iVar3 = *(int *)(param_2 + 0xc);
      }
      if (*(int *)(param_2 + 8) < iVar2) {
        iVar2 = *(int *)(param_2 + 8);
      }
      iVar5 = *(int *)(param_2 + 4);
      if (iVar1 <= *(int *)(param_2 + 4)) {
        iVar5 = iVar1;
      }
      CGxDevice_StoreRect4(iVar5,iVar2,iVar3,iVar4);
      *(undefined4 *)(param_2 + 4) = local_18;
      *(undefined4 *)(param_2 + 8) = local_14;
      *(undefined4 *)(param_2 + 0xc) = local_10;
      *(undefined4 *)(param_2 + 0x10) = local_c;
      goto LAB_00594c20;
    }
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x24);
LAB_00594c20:
  if (param_4 != 0) {
    (**(code **)*param_1)(param_2);
  }
  return;
}


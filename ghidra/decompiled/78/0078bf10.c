
void __thiscall CLayoutFrame_MouseDownFlag318And320(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(param_2 + 0x24);
  local_8 = *(undefined4 *)(param_2 + 0x28);
  if (param_1[0xc6] != 0) {
    iVar1 = CLayoutFrame_PointInCachedRect(&local_c);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0xc5) = 1;
    }
  }
  if (param_1[200] != 0) {
    iVar1 = CLayoutFrame_PointInCachedRect(&local_c);
    if (iVar1 != 0) {
      *(undefined1 *)((int)param_1 + 0x315) = 1;
    }
  }
  (**(code **)(*param_1 + 0x3c))(param_2);
  CSimpleFrame_RunOnMouseDown(param_2);
  return;
}


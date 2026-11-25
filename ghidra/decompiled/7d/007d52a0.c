
undefined4 __fastcall Raster_SetCellAppendSpan(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar2 = param_3;
  bVar1 = false;
  local_8 = 1;
  if (((param_3 < *(int *)(param_1 + 0x14)) || (*(int *)(param_1 + 0x18) <= param_3)) ||
     (*(int *)(param_1 + 0x10) <= param_2)) {
    param_3 = 1;
  }
  else {
    param_3 = 0;
    if (param_2 < *(int *)(param_1 + 0xc)) {
      param_2 = *(int *)(param_1 + 0xc) + -1;
    }
    if ((param_2 == *(int *)(param_1 + 0x28)) && (iVar2 == *(int *)(param_1 + 0x2c))) {
      local_8 = *(int *)(param_1 + 0x24);
    }
    else {
      bVar1 = true;
    }
  }
  if ((*(int *)(param_1 + 0x24) != param_3) || (bVar1)) {
    iVar3 = Outline_AppendSpan16UnlessFlag9();
    if (iVar3 != 0) {
      return 1;
    }
  }
  if (local_8 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(int *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x24) = param_3;
  *(int *)(param_1 + 0x2c) = iVar2;
  return 0;
}


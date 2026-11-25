
int __fastcall
Size_AllocTwoAndCall30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 8);
  local_8 = 0;
  iVar3 = FT_Mem_AllocZero(&local_8);
  iVar2 = local_8;
  if (iVar3 == 0) {
    iVar3 = FT_Mem_AllocZero(&local_10);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0x80) = local_10;
      *(int *)(iVar2 + 0x60) = param_1;
      *(undefined4 *)(iVar2 + 100) = uVar1;
      *(undefined4 *)(iVar2 + 0x68) = param_2;
      iVar3 = (**(code **)(local_c + 0x30))(param_3,param_4,param_5);
      if (iVar3 == 0) {
        *param_6 = iVar2;
        return 0;
      }
    }
  }
  (**(code **)(local_c + 0x34))();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  *param_6 = 0;
  return iVar3;
}



void __fastcall PackCa8398_4444_FourSlots128(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_14 [4];
  
  uVar1 = *(uint *)(param_1 + 0x138);
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x128);
  do {
    local_14[uVar2] = 0;
    if ((uVar2 < uVar1) && ((*(byte *)(*piVar3 + 9) & 1) != 0)) {
      local_14[uVar2] = *(undefined4 *)(*piVar3 + 0x10);
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 4);
  DispatchPack4444_IfParam5Is2_FlagF08(&DAT_00ca8398,local_14,*(undefined4 *)(param_1 + 0x144),2);
  return;
}


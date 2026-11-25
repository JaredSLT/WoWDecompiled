
void __fastcall FT_Mem_AllocZeroThenInit40(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)(param_1[1] + 0x60);
  iVar2 = puVar1[5];
  *param_1 = puVar1[1];
  iVar3 = FT_Mem_AllocZero(&local_8);
  if (iVar3 == 0) {
    param_1[0x25] = local_8;
    if (((*(uint *)*puVar1 & 0x200) == 0) && (iVar3 = FT_Mem_AllocSetOwner(), iVar3 != 0)) {
      return;
    }
    if (*(code **)(iVar2 + 0x40) != (code *)0x0) {
      (**(code **)(iVar2 + 0x40))();
    }
  }
  return;
}


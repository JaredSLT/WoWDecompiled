
undefined8 __fastcall ReturnPair_at_field8_plus_field10_Advance8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x10));
  uVar3 = *(undefined4 *)(iVar1 + 4 + *(int *)(param_1 + 0x10));
  *(int *)(param_1 + 8) = iVar1 + 8;
  return CONCAT44(uVar3,uVar2);
}


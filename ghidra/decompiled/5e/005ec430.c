
int __fastcall Player_C_LookupTargetPlus318(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)(**(code **)(*param_1 + 0xb8))();
  if (*puVar1 < 5) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(puVar1[1] + 0x20);
    uVar4 = *(undefined4 *)(puVar1[1] + 0x24);
  }
  iVar3 = TheTypedLookup(uVar2,uVar4,0x206e);
  if (iVar3 != 0) {
    return iVar3 + 0x318;
  }
  iVar3 = Player_LookupTargetPlus318_Return0();
  return iVar3;
}


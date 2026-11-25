
uint __fastcall PlayerSound_MaterialRowBits(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = (uint *)(**(code **)(*param_1 + 0xb8))();
  if (*puVar2 < 5) {
    uVar3 = 0;
    uVar5 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(puVar2[1] + 0x20);
    uVar5 = *(undefined4 *)(puVar2[1] + 0x24);
  }
  iVar4 = TheTypedLookup(uVar3,uVar5,0x8c);
  if ((((iVar4 != 0) && ((char *)(iVar4 + 0x318) != (char *)0x0)) &&
      (*(char *)(iVar4 + 0x318) == '\x04')) &&
     (((int)(uint)*(byte *)(iVar4 + 0x31a) <= DAT_00c0da98 &&
      (iVar4 = *(int *)(DAT_00c0da94 + (uint)*(byte *)(iVar4 + 0x31a) * 4), iVar4 != 0)))) {
    uVar1 = *(uint *)(iVar4 + 4);
    if ((uVar1 & 2) == 0) {
      return ((int)(char)uVar1 & 4U) >> 2;
    }
    return 2;
  }
  return 0;
}


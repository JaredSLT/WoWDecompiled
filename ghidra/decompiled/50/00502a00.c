
void __fastcall Player_C_ApplyGuildTabard(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xd30) != 0)) {
    CharComponent_LoadGuildTabardTextures(*(undefined4 *)(param_1 + 0x3f8),*(undefined4 *)(param_1 + 0x3fc),
                 *(undefined4 *)(param_1 + 0x400),*(undefined4 *)(param_1 + 0x404),
                 *(undefined4 *)(param_1 + 0x408));
  }
  return;
}


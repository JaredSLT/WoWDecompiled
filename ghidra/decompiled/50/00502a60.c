
void __fastcall Player_C_SaveGuildEmblem(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    Player_SendSaveGuildEmblem(*(undefined4 *)(param_1 + 0x3f8),*(undefined4 *)(param_1 + 0x3fc),
                 *(undefined4 *)(param_1 + 0x400),*(undefined4 *)(param_1 + 0x404),
                 *(undefined4 *)(param_1 + 0x408),DAT_00b4e2d0,DAT_00b4e2d4);
  }
  return;
}



void __fastcall CCharacterComponent_RenderPrepAll(int param_1)

{
  undefined4 *puVar1;
  
  RetOnly_37(s_CCharacterComponent__RenderPrepA_00838c74);
  *(undefined1 *)(param_1 + 8) = 1;
  CharComponent_WalkGeoset188(1);
  ItemTextureComponents_Sync228(1);
  puVar1 = &DAT_00b422f4;
  do {
    (*(code *)*puVar1)();
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0xb4231c);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CharComponent_ReleaseTexGrid228();
  return;
}


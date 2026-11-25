
void __fastcall Binding_CopyWalkUtf8Term164(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined1 *)(param_1 + 0x164);
  SStr_CopyCapped(puVar2,param_2,0x400);
  iVar1 = KeyBinding_NextUtf8Codepoint();
  for (uVar3 = 0; (iVar1 != -1 && (uVar3 < 0x100)); uVar3 = uVar3 + 1) {
    puVar2 = puVar2 + param_1;
    iVar1 = KeyBinding_NextUtf8Codepoint();
  }
  *puVar2 = 0;
  return;
}



void __fastcall SpellVisual_CreateModelIfField2b4Empty(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x2b4) == 0) {
    iVar1 = SpellVisualEffectName_RowForC4df30();
    uVar2 = *(undefined4 *)(iVar1 + 8);
    uVar3 = 0;
    CEffect_GetField2c(uVar2,0);
    iVar1 = M2Scene_CreateModel(uVar2,uVar3);
    *(int *)(param_1 + 0x2b4) = iVar1;
    if (iVar1 != 0) {
      M2Model_LinkAt1ccAndIncRef(*(undefined4 *)(param_1 + 0xd8),0x13);
    }
  }
  return;
}



undefined4 __fastcall Texture_OpenForcedThenRewrite(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_108 [260];
  
  DAT_00b42764 = DAT_00b42764 + 1;
  iVar1 = Texture_OpenForcedBlp(0);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    Texture_MatchTgaOrBlpExt();
    Texture_RewriteTgaBlpExt(local_108,0x104);
    uVar2 = Texture_OpenForcedBlp(0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 1;
    return 0;
  }
  return 1;
}



int __fastcall Inc_b42764_StoreField18OrSetC4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  undefined1 auStack_108 [260];
  
  if ((param_1 == 0) || (in_EAX = *(int *)(param_1 + 0xc4), in_EAX != 0)) {
    return in_EAX;
  }
  DAT_00b42764 = DAT_00b42764 + 1;
  iVar1 = Texture_OpenForcedBlp(0);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    Texture_MatchTgaOrBlpExt();
    Texture_RewriteTgaBlpExt(auStack_108,0x104);
    uVar2 = Texture_OpenForcedBlp(0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 1;
    return 0;
  }
  return 1;
}


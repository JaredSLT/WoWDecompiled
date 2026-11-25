
void __fastcall LightState_AccumListC8SkipByteF5(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
  LightState_AccumOrInsertPoint(DAT_00c89ef0 + 0x7c);
  uVar2 = *(uint *)(param_1 + 200);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*(int *)(param_1 + 0xc0) + uVar2 + 4)
      ) {
    iVar1 = *(int *)(uVar2 + 4);
    if ((*(int *)(iVar1 + 0xdc) != 0) && (*(char *)(iVar1 + 0xf5) == '\0')) {
      LightState_AccumOrInsertPoint(iVar1 + 0x7c);
    }
  }
  return;
}


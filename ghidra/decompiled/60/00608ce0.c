
void __fastcall Walk_c4d92c_Field508_ThenTailCall(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((DAT_00c4d92c & 1) != 0) || (uVar2 = DAT_00c4d92c, DAT_00c4d92c == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 0x4e0);
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x24;
    }
    local_c = *(undefined4 *)(uVar2 + 0x508);
    local_8 = *(undefined4 *)(uVar2 + 0x50c);
    LayoutFrame_ClampHalfRect_SetPoint1or4(iVar3,&local_c,0);
    uVar2 = uVar1;
  }
  CLayoutFrame_FlushPendingCf0bf4();
  return;
}


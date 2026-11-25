
void __fastcall
ServerLink_PushQuadTickRing16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_00884e50 == 0xf) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_00884e50 + 1;
  }
  if (iVar3 == DAT_00884e34) {
    if (DAT_00884e34 == 0xf) {
      DAT_00884e34 = 0;
    }
    else {
      DAT_00884e34 = DAT_00884e34 + 1;
    }
  }
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  iVar1 = DAT_00884e50 * 0x14;
  *(undefined4 *)(&DAT_00884cc4 + iVar1) = param_2;
  *(undefined4 *)(&DAT_00884cc8 + iVar1) = param_3;
  DAT_00884e50 = iVar3;
  *(undefined4 *)(&DAT_00884cc0 + iVar1) = param_1;
  *(undefined4 *)(&DAT_00884ccc + iVar1) = param_4;
  *(undefined4 *)(&DAT_00884cd0 + iVar1) = uVar2;
  return;
}


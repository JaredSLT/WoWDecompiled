
void __fastcall PlayerName_SubmitIconQuads(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0x99);
  if ((iVar2 != 0) && (iVar2 = CM2Model_RequireTexturesAndChildren(0,0), iVar2 != 0)) {
    param_1 = param_1 + 0x30;
    iVar2 = 4;
    do {
      piVar1 = (int *)(param_1 + -4);
      param_1 = param_1 + -4;
      if (*piVar1 != 0) {
        WorldText_SubmitIconIfSet();
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


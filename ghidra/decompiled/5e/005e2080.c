
void __fastcall Table28_SeekKeyIntoC4c498(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_00c4c264 = 0;
  iVar4 = -1;
  DAT_00c4d73c = 0;
  DAT_00c4d6ac = -1;
  iVar3 = DAT_00c0e02c;
  if (0 < DAT_00c0e030) {
    do {
      if ((DAT_00c4c264 < 0) || (iVar2 = iVar3, DAT_00c0e030 <= DAT_00c4c264)) {
        iVar2 = 0;
      }
      uVar1 = *(uint *)(iVar2 + 4);
      if (param_1 <= uVar1) {
        if (uVar1 == param_1) {
          if (iVar4 == -1) {
            iVar4 = DAT_00c4c264;
            DAT_00c4d6ac = DAT_00c4c264;
          }
        }
        else if (param_1 < uVar1) break;
      }
      DAT_00c4c264 = DAT_00c4c264 + 1;
      iVar3 = iVar3 + 0x28;
    } while (DAT_00c4c264 < DAT_00c0e030);
  }
  DAT_00c4c498 = param_1;
  if (iVar4 != -1) {
    DAT_00c4d3cc = EventReg_ForwardToAdd_ReturnId(0);
  }
  return;
}


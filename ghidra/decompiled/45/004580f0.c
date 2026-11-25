
void __fastcall VocalUISounds_CacheSlots(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  DAT_00835a40 = 0x44;
  DAT_00b05ee4 = 0;
  DAT_00b05f78 = 0;
  puVar5 = &DAT_00b06240;
  for (iVar2 = 0x264; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (((param_2 == 0) || (param_2 == 1)) && (DAT_00c0d608 != 0)) {
    iVar3 = DAT_00c0d608 * 0x1c;
    iVar2 = DAT_00c0d608;
    do {
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0x1c;
      if ((iVar2 < 0) || (DAT_00c0d608 <= iVar2)) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar3 + DAT_00c0d604;
      }
      if ((*(int *)(iVar4 + 4) < 0x44) && (*(int *)(iVar4 + 8) == param_1)) {
        (&DAT_00b06240)[*(int *)(iVar4 + 4) * 3] = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(&DAT_00b06570 + *(int *)(iVar4 + 4) * 0xc) = *(undefined4 *)(iVar4 + 0x10);
        (&DAT_00b06244)[*(int *)(iVar4 + 4) * 3] = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(&DAT_00b06574 + *(int *)(iVar4 + 4) * 0xc) = *(undefined4 *)(iVar4 + 0x18);
        iVar1 = SoundDef_PtrAtIndexOrZero();
        if (iVar1 != 0) {
          *(undefined4 *)(&DAT_00b06248 + *(int *)(iVar4 + 4) * 0xc) = *(undefined4 *)(iVar1 + 0x94)
          ;
        }
        iVar1 = SoundDef_PtrAtIndexOrZero();
        if (iVar1 != 0) {
          *(undefined4 *)(&DAT_00b06578 + *(int *)(iVar4 + 4) * 0xc) = *(undefined4 *)(iVar1 + 0x94)
          ;
        }
      }
    } while (iVar2 != 0);
  }
  return;
}


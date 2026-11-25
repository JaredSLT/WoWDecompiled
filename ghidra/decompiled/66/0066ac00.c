
void __fastcall WNDREC_Destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == DAT_00c5a3d0) {
    DAT_00c5a3c0 = 0;
    DAT_00c5a3c4 = 0;
    DAT_00c5a3c8 = 0;
    DAT_00c5a3d0 = 0;
    DAT_00c5a3cc = 0;
  }
  piVar1 = (int *)WNDREC_FindNodeByField8();
  if (piVar1 != (int *)0x0) {
    SEvt_RemovePair(0x534d5347,param_1);
    SEvt_RemovePair(0x534d5348,param_1);
    SEvt_RemovePair(0x534d5349,param_1);
    SEvt_RemovePair(0x534d534b,param_1);
    SEvt_RemovePair(0x534d534a,param_1);
    if (*piVar1 != 0) {
      piVar2 = (int *)WNDREC_NextLinkOrMasked(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUWNDREC___00867158,0xfffffffe,0);
  }
  return;
}


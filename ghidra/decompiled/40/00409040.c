
void LoadingOverlay_ArmBatchIfLayerInserted(void)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (DAT_008838f4 == '\0') {
    DAT_008838fc = CGxStringBatch_PopOrAlloc();
    if (DAT_008838fc != 0) {
      DwordPair_IndexOrCachedErr57();
      DAT_00883900 = GetField20OrError57();
      if (DAT_00883900 != 0) {
        fVar1 = (float10)FloatPair_IndexOrCachedErr57();
        DAT_00883904 = (float)fVar1;
        if (fVar1 != (float10)DAT_007ffd74) {
          uVar2 = 0;
          uVar3 = 0;
          uVar4 = 0x3f800000;
          uVar5 = 0x3f800000;
          HLAYER_InsertSorted(0x41200000,0,CGxString_FadeTenSlotsThenFreeBatch,&DAT_008838f8);
          if (DAT_008838f8 != 0) {
            RetOnly_50(uVar2,uVar3,uVar4,uVar5);
            DAT_008838f4 = '\x01';
          }
        }
      }
    }
  }
  return;
}


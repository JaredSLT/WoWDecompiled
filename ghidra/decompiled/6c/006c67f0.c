
void Chunks_42545724_And_54545724_OrReleaseNode(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  iVar2 = M2Model_HasEventId(0x42545724);
  if (iVar2 != 0) {
    iVar2 = M2Model_HasEventId(0x54545724);
    if (iVar2 != 0) {
      thunk_DwordStack18_PushStored8();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      uVar3 = thunk_ServerLink_TruncTickOrTsc();
      uVar4 = M2Model_TransformEventPos(local_10,0x42545724);
      uVar5 = M2Model_TransformEventPos(local_1c,0x54545724);
      cVar1 = WorldTextSwing_CopyRing_DrawOrReturn0(uVar3,uVar5,uVar4);
      if (cVar1 == '\0') {
        Freelist_PushNodeDecLive(*param_1,0,0);
        *param_1 = 0;
        CEffect_StoreTriple1b8(0,0,1);
      }
      thunk_CGxDevice_PopStateIdStack18();
    }
  }
  return;
}


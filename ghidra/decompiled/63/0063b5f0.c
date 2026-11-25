
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ConsoleQuad_SubmitStreamC4eaf8(void)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_c = 0;
  local_a = 1;
  local_8 = 2;
  local_6 = 3;
  thunk_DwordStack18_PushStored8(_DAT_00864544,_DAT_00864548,0,_DAT_0086454c,_DAT_00864548,0,_DAT_00864544,
               _DAT_00864550,0,_DAT_0086454c,_DAT_00864550,0);
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordFloatOrErr57(0);
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,&DAT_00c4eaf8,0,0,0,0,0,0,0);
  CGxDevice_ResizeAndFillCchIfEd2c(&local_c);
  RetOnly_226();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}


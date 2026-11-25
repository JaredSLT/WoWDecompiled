
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ConsoleQuad_SubmitParamStreamC4eadc(float *param_1)

{
  float fVar1;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_c = 0;
  local_a = 1;
  fVar1 = _DAT_00c4eac0 + _DAT_00c4eac0 + *param_1;
  local_8 = 2;
  local_6 = 3;
  thunk_DwordStack18_PushStored8(*param_1,param_1[1],0,fVar1,param_1[1],0,*param_1,DAT_0086455c + param_1[1],0,fVar1,
               DAT_0086455c + param_1[1],0);
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordFloatOrErr57(0);
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,&DAT_00c4eadc,0,0,0,0,0,0,0);
  CGxDevice_ResizeAndFillCchIfEd2c(&local_c);
  RetOnly_226();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}


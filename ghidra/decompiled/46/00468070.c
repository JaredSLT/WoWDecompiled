
void CMirrorHandler_PushKindWatchers(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FieldDyn_KindTimes4PlusLow2(param_1);
  ObjectMgr_WatcherBytesForKind(uVar1,param_1,param_2,param_3,param_4);
  CMirrorHandler_Push(uVar1,param_1,param_2,param_3,param_4);
  return;
}


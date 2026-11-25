
void GameUI_SetCameraSubject(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (param_1 == 0 && param_2 == 0) {
    uVar2 = TheActivePlayerGetter();
  }
  uVar1 = TheTypedLookup(uVar2,0x10d0);
  thunk_Camera_SyncTargetOrClearShakes(uVar1);
  return;
}


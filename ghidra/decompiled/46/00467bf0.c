
void __fastcall ObjectMgr_FreeObjectNode(undefined4 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)param_1[2];
  lVar2 = TheActivePlayerGetter();
  switch(*(undefined4 *)(param_1[2] + 8)) {
  case 1:
  case 7:
  case 0x19:
  case 0x41:
    (**(code **)*param_1)(0);
    break;
  case 3:
  case 9:
  case 0x21:
  case 0x81:
    (**(code **)*param_1)(0);
  }
  if (lVar2 == lVar1) {
    SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x30d,0);
    return;
  }
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}


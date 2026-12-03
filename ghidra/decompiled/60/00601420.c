
undefined4 Unit_C_DispatchMoveMode(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x304:
    Movement_ClearRoot();
    break;
  case 0x305:
    Movement_SetSafeFall(1);
    break;
  case 0x306:
    Movement_SetSafeFall(0);
    break;
  case 0x307:
    Movement_CommitHover(1);
    break;
  case 0x308:
    Movement_CommitHover(0);
    break;
  case 0x309:
    thunk_MoveFlag40_Set10000000(1);
    break;
  case 0x30a:
    thunk_MoveFlag40_Set10000000(0);
    break;
  case 0x30b:
    Movement_EnterSwimOrSpline2c9();
    break;
  case 0x30c:
    Movement_ClearSwimOrRelink118();
    break;
  case 0x30d:
    uVar1 = 1;
    goto LAB_006014e1;
  case 0x30e:
    uVar1 = 0;
LAB_006014e1:
    MoveBasis_Copy10OrientByFlags_11_2(uVar1);
    break;
  default:
    return 0;
  case 0x31a:
    Movement_RootWithSpline();
  }
  Unit_C_ReactAnimToOpcodeId(param_1);
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return 1;
}


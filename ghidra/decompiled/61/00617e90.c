
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Movement_SwapTransportAndDropSpline(int param_1,int param_2,int param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined1 local_10 [12];
  
  Movement_C_SwapTransportGuid38(param_2,param_3);
  if ((*(int *)(param_1 + 0x38) == param_2) && (*(int *)(param_1 + 0x3c) == param_3)) {
    fVar2 = *(float *)(param_1 + 0x10) - *param_4;
    fVar5 = *(float *)(param_1 + 0x14) - param_4[1];
    fVar4 = *(float *)(param_1 + 0x18) - param_4[2];
    fVar3 = _DAT_0080c730 * _DAT_0080c730;
    Movement_StorePosClearAxesDropSpline(param_4,param_5,param_6);
    cVar6 = Movement_HasPendingEvent();
    if (cVar6 == '\0') {
      Unit_C_SplineBit4OrSend2c9Unlink(1);
    }
    if (((param_7 == 0) ||
        ((piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar1 == DAT_00c4da98 &&
         (piVar1[1] == DAT_00c4da9c)))) && (iVar7 = MoveBasis_Reset40IfMaskClear(), iVar7 != 0)) {
      Object_RelinkNodeAt118();
    }
    Movement_TransformPointOrCopy(local_10,param_1 + 0x10);
    RetPop4_32(local_10);
    CameraClip_SetAttachIfCameraGuid(**(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1],0,0);
    if (fVar3 < fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4) {
      WorldFrame_IfCameraGuidFc80AndWalk(**(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1]);
    }
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  return;
}


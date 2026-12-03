
void CGDynamicObject_C_HandleAnimEvent(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = param_3;
  if ((param_2 < 0) || (DAT_00c0d818 < param_2)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)(DAT_00c0d814 + param_2 * 4);
  }
  if (param_1 == 0x444e5324) {
    SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
  }
  else {
    if (param_1 != 0x4b485324) {
      HText_FormatOrError57(1,0x10,s_UNKNOWNANIMEVENT___4s_CGDynamicO_0085fa58,&param_1);
      return;
    }
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = 3;
      do {
        puVar2 = puVar2 + 1;
        uVar4 = *puVar2;
        uVar5 = uVar1;
        WorldFrame_GetCamera(uVar4,uVar1);
        CameraShake_PushIndexedRow(uVar4,uVar5);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  return;
}



void __thiscall EGxRenderState_RecordPtrCallIfNeg(undefined4 *param_1,int param_2,char *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1[0xa09] + param_2 * 0x18);
  if ((char *)*puVar1 != param_3) {
    EGxRenderState_RecordIndexIfNew(param_2);
    *puVar1 = param_3;
    if ((((param_3 != (char *)0x0) && (0x16 < param_2)) && (param_2 < 0x1f)) &&
       ((param_3[0x3c] < '\0' && (*param_3 != '\0')))) {
      (**(code **)*param_1)(param_3);
    }
  }
  return;
}


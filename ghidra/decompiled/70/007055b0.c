
void __thiscall FrameScript_EventObject_CopyTail(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  uVar2 = *param_2;
  *puVar1 = puVar1;
  *param_1 = uVar2;
  param_1[2] = (uint)puVar1 | 1;
  return;
}


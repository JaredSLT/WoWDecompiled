
void __thiscall TSExplicitList_FrameScriptObject_Variable_Grow(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2 + param_1[1];
  if (*param_1 < uVar3) {
    if (param_3 != 0) {
      uVar2 = param_1[3];
      if (uVar2 == 0) {
        if (uVar3 < 0x15) {
          uVar2 = uVar3;
          for (uVar1 = uVar3 - 1 & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar2 = uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar2 = 0x15;
        }
      }
      if (uVar3 % uVar2 != 0) {
        uVar3 = (uVar2 - uVar3 % uVar2) + uVar3;
      }
    }
    TSExplicitList_FrameScriptObject_Variable_SetCapacity(uVar3);
  }
  return;
}



void __thiscall ByteSpan_GrowToSum_TagD_Step100(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2 + param_1[1];
  if (*param_1 < uVar3) {
    if (param_3 != 0) {
      uVar2 = param_1[3];
      if (uVar2 == 0) {
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
          for (uVar1 = uVar3 - 1 & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar2 = uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          param_1[3] = 0x100;
          uVar2 = 0x100;
        }
      }
      if (uVar3 % uVar2 != 0) {
        uVar3 = (uVar2 - uVar3 % uVar2) + uVar3;
      }
    }
    uVar2 = param_1[2];
    *param_1 = uVar3;
    uVar1 = SMem3_ReallocCopyZeroTail(uVar2,uVar3,s__D_0083513c,0xfffffffe,0x10);
    param_1[2] = uVar1;
    if (uVar1 == 0) {
      uVar1 = SMem3_AllocThenZeroIfFlag8(uVar3,s__D_0083513c,0xfffffffe,0);
      param_1[2] = uVar1;
      if (uVar2 != 0) {
        if (param_1[1] <= uVar3) {
          uVar3 = param_1[1];
        }
        uVar1 = 0;
        if (uVar3 != 0) {
          do {
            if ((undefined1 *)(param_1[2] + uVar1) != (undefined1 *)0x0) {
              *(undefined1 *)(param_1[2] + uVar1) = *(undefined1 *)(uVar1 + uVar2);
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < uVar3);
        }
        SMem3_FreeLockedAlways1(uVar2,s__D_0083513c,0xfffffffe,0);
      }
    }
  }
  return;
}



void __thiscall CSimpleMessageScrollFrameDisplayNode_Grow(uint *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar4 = param_2 + param_1[1];
  if (*param_1 < uVar4) {
    if (param_3 != 0) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (uVar4 < 0x10) {
          uVar3 = uVar4;
          for (uVar2 = uVar4 - 1 & uVar4; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar3 = uVar2;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 0x10;
          uVar3 = 0x10;
        }
      }
      if (uVar4 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
      }
    }
    piVar1 = (int *)param_1[2];
    if (uVar4 < param_1[1]) {
      piVar6 = piVar1 + uVar4 * 4;
      param_3 = uVar4;
      do {
        (**(code **)(*piVar6 + 4))(0);
        param_3 = param_3 + 1;
        piVar6 = piVar6 + 4;
      } while (param_3 < param_1[1]);
    }
    *param_1 = uVar4;
    uVar3 = SMem3_ReallocCopyZeroTail(piVar1,uVar4 << 4,s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,
                         0x10);
    param_1[2] = uVar3;
    if (uVar3 == 0) {
      uVar3 = SMem3_AllocThenZeroIfFlag8(uVar4 << 4,s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,0);
      param_1[2] = uVar3;
      if (piVar1 != (int *)0x0) {
        param_3 = param_1[1];
        if (uVar4 < param_1[1]) {
          param_3 = uVar4;
        }
        if (param_3 != 0) {
          iVar5 = 0;
          piVar6 = piVar1;
          do {
            if (param_1[2] + iVar5 != 0) {
              CSimpleMessageScrollFrameDisplayNode_InitFrom(piVar6);
            }
            (**(code **)(*piVar6 + 4))(0);
            iVar5 = iVar5 + 0x10;
            piVar6 = piVar6 + 4;
            param_3 = param_3 - 1;
          } while (param_3 != 0);
        }
        SMem3_FreeLockedAlways1(piVar1,s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,0);
      }
    }
  }
  return;
}


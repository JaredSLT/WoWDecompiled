
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SWModelFadeout_Push(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x88) != 0) && (iVar2 = CM2Model_RequireTexturesAndChildren(0,0), iVar2 != 0)) &&
       (_DAT_008029d0 <= param_2)) {
      if (((((uint)DAT_00c6318c & 1) != 0) || (DAT_00c6318c == (int *)0x0)) ||
         (piVar3 = DAT_00c6318c, DAT_00c6318c == (int *)0x0)) {
        piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x14,s___AUSWModelFadeout___00867a8c,0xfffffffe,8);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3[3] = 0;
          piVar3[4] = 0;
        }
      }
      *piVar3 = param_1;
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      piVar3[1] = iVar2;
      piVar3[2] = (int)param_2;
      piVar1 = (int *)(DAT_00c7b2d4 + (int)piVar3);
      if (*(int *)(DAT_00c7b2d4 + (int)piVar3) != 0) {
        piVar4 = (int *)SWModelFadeout_DecodeLink(0xffffffff);
        *piVar4 = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      *piVar1 = (int)DAT_00c7b2d8;
      piVar1[1] = *(int *)((int)DAT_00c7b2d8 + 4);
      *(int **)((int)DAT_00c7b2d8 + 4) = piVar3;
      DAT_00c7b2d8 = piVar1;
      *(code **)(param_1 + 0xb4) = M2Model_LinkAndStoreByBit0;
      *(int *)(param_1 + 0xb8) = param_1;
      return;
    }
    CMapLight_UnlinkBothListsThenRelease();
  }
  return;
}


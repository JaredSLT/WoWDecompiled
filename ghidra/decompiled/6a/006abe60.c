
void __fastcall CallbackC91f54_CollectBoundTrisIfAabb(int *param_1,float *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float local_58;
  float local_54;
  float local_50;
  
  if ((DAT_00c91f54 != (code *)0x0) && ((param_4 & 0xf00000) != 0)) {
    uVar3 = param_1[2];
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*param_1 + uVar3 + 4)) {
      iVar1 = *(int *)(uVar3 + 4);
      if (((*(byte *)(iVar1 + 0x90) & 4) != 0) && (*(int *)(iVar1 + 0x8c) != DAT_00c89f20)) {
        SegmentCount_Splat3(0);
        IdentityForA();
        iVar2 = (*DAT_00c91f54)(*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4),param_4)
        ;
        if (((iVar2 != 0) &&
            (((0.0 < param_2[3] != (param_2[3] == 0.0) && (0.0 < param_2[4] != (param_2[4] == 0.0)))
             && (0.0 < param_2[5] != (param_2[5] == 0.0))))) &&
           (((*param_2 <= local_58 && (param_2[1] <= local_54)) && (param_2[2] <= local_50)))) {
          CollectBoundTris_StampParam34(*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4),param_3);
        }
        *(int *)(iVar1 + 0x8c) = DAT_00c89f20;
      }
    }
  }
  return;
}


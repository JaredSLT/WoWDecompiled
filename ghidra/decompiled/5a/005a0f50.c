
void __thiscall CGxDeviceD3d_PrimRenderDrawPrimitive(int param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  ushort *puVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0xf2c) != 0) {
    piVar6 = (int *)(param_1 + 0x27a4);
    bVar8 = true;
    uVar5 = 0;
    do {
      if ((*(uint *)(param_1 + 0x27d8) & 1 << ((byte)uVar5 & 0x1f)) != 0) {
        iVar3 = *piVar6;
        if ((((iVar3 == 0) || (!bVar8)) || (*(char *)(iVar3 + 0x1c) == '\0')) ||
           (*(char *)(iVar3 + 0x1d) == '\0')) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar5 < 0xd);
    if (param_4 == 0) {
      bVar8 = !bVar8;
    }
    else {
      if ((!bVar8) || (*(char *)(*(int *)(param_1 + 0x27ec) + 0x1c) == '\0')) goto LAB_005a0fd8;
      bVar8 = *(char *)(*(int *)(param_1 + 0x27ec) + 0x1d) == '\0';
    }
    if (bVar8) {
LAB_005a0fd8:
      RetOnly_232(s_CGxDeviceD3d__PrimRender____inva_0085c7a8);
      return;
    }
    GxBatch_AccumPrimBytes(param_2,param_3,param_4);
    CGxDeviceOpenGl_FlushApplyDrawState();
    if (param_3 != 0) {
      puVar7 = (ushort *)(param_2 + 10);
      param_2 = param_3;
      do {
        uVar1 = puVar7[-1];
        if (uVar1 != 0) {
          param_3 = 0;
          if (*(int *)(param_1 + 0x24c) == 0) {
            param_3 = *(uint *)(*(int *)(param_1 + 0x27a4) + 0x18) /
                      *(uint *)(*(int *)(param_1 + 0x27a4) + 0xc);
          }
          if (param_4 == 0) {
            iVar3 = **(int **)(param_1 + 0x38a8);
            uVar4 = GxBatch_DivideCountMinusBias(*(undefined4 *)(puVar7 + -5),uVar1);
            (**(code **)(iVar3 + 0x144))
                      (*(undefined4 *)(param_1 + 0x38a8),
                       *(undefined4 *)(&DAT_0080a14c + *(int *)(puVar7 + -5) * 4),param_3,uVar4);
          }
          else {
            uVar2 = *puVar7;
            iVar3 = **(int **)(param_1 + 0x38a8);
            uVar4 = GxBatch_DivideCountMinusBias(*(undefined4 *)(puVar7 + -5),uVar1);
            (**(code **)(iVar3 + 0x148))
                      (*(undefined4 *)(param_1 + 0x38a8),
                       *(undefined4 *)(&DAT_0080a14c + *(int *)(puVar7 + -5) * 4),param_3,
                       (uint)uVar2,((uint)puVar7[1] - (uint)uVar2) + 1,
                       (*(uint *)(*(int *)(param_1 + 0x27ec) + 0x18) >> 1) + *(int *)(puVar7 + -3),
                       uVar4);
          }
        }
        puVar7 = puVar7 + 8;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}


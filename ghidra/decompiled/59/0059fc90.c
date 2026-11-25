
void __thiscall CGxDeviceOpenGl_PrimRenderDrawArrays(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short *psVar5;
  bool bVar6;
  
  bVar6 = true;
  uVar3 = 0;
  piVar4 = (int *)(param_1 + 0x27a4);
  do {
    if ((*(uint *)(param_1 + 0x27d8) & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      iVar2 = *piVar4;
      if ((((iVar2 == 0) || (!bVar6)) || (*(char *)(iVar2 + 0x1c) == '\0')) ||
         (*(char *)(iVar2 + 0x1d) == '\0')) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 0xd);
  if (param_4 == 0) {
    bVar6 = !bVar6;
  }
  else {
    if ((!bVar6) || (*(char *)(*(int *)(param_1 + 0x27ec) + 0x1c) == '\0')) goto LAB_0059fd08;
    bVar6 = *(char *)(*(int *)(param_1 + 0x27ec) + 0x1d) == '\0';
  }
  if (!bVar6) {
    GxBatch_AccumPrimBytes(param_2,param_3,param_4);
    CGxDeviceOpenGl_Or3a50ThenFlushPipeline();
    if (param_3 != 0) {
      psVar5 = (short *)(param_2 + 8);
      do {
        sVar1 = *psVar5;
        if (sVar1 != 0) {
          if (param_4 == 0) {
            glDrawArrays(*(undefined4 *)(&DAT_0085c5c0 + *(int *)(psVar5 + -4) * 4),
                         *(undefined4 *)(psVar5 + -2),sVar1);
          }
          else if (DAT_00c0f284 == 0) {
            glDrawElements(*(undefined4 *)(&DAT_0085c5c0 + *(int *)(psVar5 + -4) * 4),sVar1,0x1403,
                           *(int *)(param_1 + 0x3a4c) + *(int *)(psVar5 + -2) * 2);
          }
          else {
            (*DAT_00c0f3c4)(*(undefined4 *)(&DAT_0085c5c0 + *(int *)(psVar5 + -4) * 4),psVar5[1],
                            psVar5[2],sVar1);
          }
        }
        psVar5 = psVar5 + 8;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    return;
  }
LAB_0059fd08:
  RetOnly_232(s_CGxDeviceOpenGl__PrimRender____i_0085c5d8);
  return;
}


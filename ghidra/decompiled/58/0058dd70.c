
/* re-device.md: named as code in this sentence */

undefined4 * CGxDeviceOpenGl_New(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x3ab4,s_E__build_buildWoW_ENGINE_Source__0085aaf8,0x494,0);
  if (puVar2 != (undefined4 *)0x0) {
    CGxDevice_Construct();
    puVar2[0xe81] = 0;
    puVar2[0xe82] = 0;
    puVar2[0xe83] = 0;
    puVar2[0xe84] = 0;
    puVar2[0xe85] = 0;
    puVar2[0xe86] = 0;
    puVar2[0xe87] = 0;
    puVar2[0xe88] = 0;
    puVar2[0xe89] = 0;
    puVar2[0xe8a] = 0;
    puVar2[0xe8b] = 0;
    puVar2[0xe8c] = 0;
    puVar2[0xe8d] = 0;
    puVar2[0xe8e] = 0;
    puVar2[0xe8f] = 0;
    puVar2[0xea5] = 0;
    puVar2[0xea6] = 0;
    puVar4 = puVar2 + 0xea5;
    *puVar4 = puVar4;
    puVar2[0xea4] = 0xdddddddd;
    puVar2[0xea6] = (uint)puVar4 | 1;
    puVar2[0xea8] = 0;
    puVar2[0xea9] = 0;
    puVar2[0xeaa] = 0;
    puVar2[0xeab] = 0;
    puVar2[0xea3] = &PTR_FUN_00809bf0;
    puVar2[0xea7] = 0;
    if (puVar2[0xea4] != 0xc) {
      puVar4 = puVar2 + 0xea5;
      while ((uVar1 = puVar2[0xea6], (uVar1 & 1) == 0 && (uVar1 != 0))) {
        iVar6 = *(int *)(puVar2[0xea4] + uVar1);
        piVar3 = (int *)(puVar2[0xea4] + uVar1);
        if (iVar6 != 0) {
          uVar1 = piVar3[1];
          if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
            *(int *)((int)piVar3 + (uVar1 - *(int *)(iVar6 + 4))) = iVar6;
            *(int *)(*piVar3 + 4) = piVar3[1];
            *piVar3 = 0;
            piVar3[1] = 0;
          }
          else {
            *(int *)(uVar1 & 0xfffffffe) = iVar6;
            *(int *)(*piVar3 + 4) = piVar3[1];
            *piVar3 = 0;
            piVar3[1] = 0;
          }
        }
      }
      *puVar4 = puVar4;
      puVar2[0xea4] = 0xc;
      puVar2[0xea6] = (uint)puVar4 | 1;
    }
    puVar2[0xeac] = 0xffffffff;
    *puVar2 = &PTR_FUN_00809af8;
    puVar2[0x7f] = 0;
    puVar2[0xe79] = 0;
    puVar2[0xe7a] = 0;
    puVar2[0xe7c] = 0;
    puVar2[0xe7d] = 0;
    puVar2[0xe7e] = 0;
    puVar2[0xe7f] = 0;
    puVar2[0xe80] = 0;
    puVar2[0xe90] = 6;
    puVar2[0xe91] = 0;
    puVar2[0xe92] = 0;
    puVar2[0xe94] = 0;
    puVar2[0x96] = 1;
    puVar2[0x97] = 0;
    puVar2[0xe78] = 0;
    CGxDeviceOpenGl_InitStateCache();
    puVar2[0xe75] = 0;
    *(undefined1 *)(puVar2 + 0xe76) = 1;
    puVar2[0xe77] = 0x2402;
    puVar4 = puVar2 + 0xe96;
    iVar6 = 2;
    do {
      iVar5 = 3;
      do {
        puVar4[6] = 1;
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar2[0xea2] = 0xffffffff;
    CGxDevice_CreateStreamPools();
    CGxDevice_CreateStreamBufs();
    return puVar2;
  }
  return (undefined4 *)0x0;
}


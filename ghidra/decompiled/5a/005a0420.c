
void __thiscall GfxShader_FlushDirtyParamsOnList(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_3[2];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  do {
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return;
      }
      if ((*(int *)(uVar2 + 0x50) != 0) || (param_4 != 0)) break;
LAB_005a053b:
      uVar2 = *(uint *)(*param_3 + uVar2 + 4);
    }
    switch(*(int *)(uVar2 + 0x40)) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
      iVar1 = **(int **)(param_1 + 0x38a8);
      if (*(int *)(param_2 + 0x24) == 1) {
        (**(code **)(iVar1 + 0x1b4))();
        *(undefined4 *)(uVar2 + 0x50) = 0;
        uVar2 = *(uint *)(*param_3 + uVar2 + 4);
      }
      else {
        (**(code **)(iVar1 + 0x178))
                  (*(int **)(param_1 + 0x38a8),*(undefined4 *)(uVar2 + 0x4c),uVar2 + 0x54,
                   *(undefined4 *)(&DAT_00809cf4 + *(int *)(uVar2 + 0x40) * 4));
        *(undefined4 *)(uVar2 + 0x50) = 0;
        uVar2 = *(uint *)(*param_3 + uVar2 + 4);
      }
      break;
    case 4:
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
                (*(int **)(param_1 + 0x38a8),*(undefined4 *)(uVar2 + 0x4c),7,
                 *(undefined4 *)(uVar2 + 0x54));
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
                (*(int **)(param_1 + 0x38a8),*(undefined4 *)(uVar2 + 0x4c),8,
                 *(undefined4 *)(uVar2 + 0x58));
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
                (*(int **)(param_1 + 0x38a8),*(undefined4 *)(uVar2 + 0x4c),9,
                 *(undefined4 *)(uVar2 + 0x5c));
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x10c))
                (*(int **)(param_1 + 0x38a8),*(undefined4 *)(uVar2 + 0x4c),10,
                 *(undefined4 *)(uVar2 + 0x60));
    default:
      *(undefined4 *)(uVar2 + 0x50) = 0;
      goto LAB_005a053b;
    }
  } while( true );
}


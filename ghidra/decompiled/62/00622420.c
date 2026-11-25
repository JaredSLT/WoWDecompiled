
int * __thiscall
Bag_C_FindItem(uint *param_1,code *param_2,undefined4 param_3,uint *param_4,uint *param_5,uint param_6
            )

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  uint *puVar8;
  uint *puVar9;
  
  if (((char)param_1[4] != '\0') && ((param_6 & 0x47) == 0)) {
    param_6 = param_6 | 0x47;
  }
  uVar1 = *param_1;
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      if (((((((char)param_1[4] == '\0') || ((uVar6 < 0x13 && ((param_6 & 1) != 0)))) ||
            ((0x12 < uVar6 && ((uVar6 < 0x17 && ((param_6 & 2) != 0)))))) ||
           ((0x16 < uVar6 && ((uVar6 < 0x27 && ((param_6 & 4) != 0)))))) ||
          ((((0x26 < uVar6 && (uVar6 < 0x3f)) || ((0x3e < uVar6 && (uVar6 < 0x45)))) &&
           ((param_6 & 8) != 0)))) ||
         (((0x50 < uVar6 && (uVar6 < 0x71)) && ((param_6 & 0x40) != 0)))) {
        if (uVar6 < uVar1) {
          uVar2 = *(undefined4 *)(param_1[1] + uVar6 * 8);
          uVar5 = *(undefined4 *)(param_1[1] + 4 + uVar6 * 8);
        }
        else {
          uVar2 = 0;
          uVar5 = 0;
        }
        piVar3 = (int *)TheTypedLookup(uVar2,uVar5,0xb3);
        if ((piVar3 != (int *)0x0) && (iVar4 = Object_TestE4Mask1(), iVar4 == 0)) {
          iVar4 = piVar3[0x45];
          if (((((*(uint *)(iVar4 + 0x3c) & 8) != 0) ||
               ((*(int *)(iVar4 + 0xa4) == 0 || (*(int *)(iVar4 + 0xa0) != 0)))) &&
              ((*(uint *)(iVar4 + 0x3c) & 0x10) == 0)) &&
             ((((param_6 & 0x20) == 0 || (*(int *)(piVar3[0x45] + 0x28) != 0)) ||
              ((iVar4 = (**(code **)(*piVar3 + 0x10))(), iVar4 != 0 && ((param_6 & 0x10) == 0))))))
          {
            iVar4 = (*param_2)();
            if (iVar4 != 0) {
              *param_4 = param_1[2];
              param_4[1] = param_1[3];
              *param_5 = uVar6;
              return piVar3;
            }
            iVar4 = (**(code **)(*piVar3 + 0x10))();
            if ((iVar4 != 0) && ((param_6 & 0x10) == 0)) {
              pcVar7 = param_2;
              uVar2 = param_3;
              puVar8 = param_4;
              puVar9 = param_5;
              uVar1 = param_6;
              (**(code **)(*piVar3 + 0x10))(param_2,param_3,param_4,param_5,param_6);
              piVar3 = (int *)Bag_C_FindItem(pcVar7,uVar2,puVar8,puVar9,uVar1);
              if (piVar3 != (int *)0x0) {
                return piVar3;
              }
            }
          }
        }
      }
      uVar1 = *param_1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  *param_4 = 0;
  param_4[1] = 0;
  *param_5 = 0;
  return (int *)0x0;
}


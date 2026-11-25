
undefined4 __thiscall
CMapObj_PointInSlotThen9f10(int param_1,uint param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      puVar2 = (uint *)Return130SlotPtrIf1d4(uVar4);
      if (((((((*puVar2 & param_2) == 0) && ((float)puVar2[1] < *param_3)) &&
            ((float)puVar2[2] < param_3[1])) &&
           (((float)puVar2[3] < param_3[2] && (*param_3 < (float)puVar2[4])))) &&
          ((param_3[1] < (float)puVar2[5] &&
           ((param_3[2] < (float)puVar2[6] && (cVar1 = Return1f4SlotByte164If1d4(uVar4), cVar1 != '\0')))))) &&
         ((iVar3 = Collide_RecordIfEnabled(uVar4,0), iVar3 != 0 &&
          (cVar1 = Liquid_BilerpHeightIfTypeNotF(param_3,param_4,param_5,param_6), cVar1 != '\0')))) {
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x168));
  }
  return 0;
}


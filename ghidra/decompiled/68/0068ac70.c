
void __thiscall
CollideNode_RecurseIfPointInAabb(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  ushort uVar1;
  float *pfVar2;
  int iVar3;
  ushort *puVar4;
  
  pfVar2 = param_6;
  if (((((param_4 <= DAT_0086a818) &&
        (iVar3 = Return130SlotPtrIf1d4(param_2), *(float *)(iVar3 + 4) < *param_6)) &&
       (*(float *)(iVar3 + 8) < param_6[1])) &&
      ((*(float *)(iVar3 + 0xc) < param_6[2] && (*param_6 < *(float *)(iVar3 + 0x10))))) &&
     ((param_6[1] < *(float *)(iVar3 + 0x14) &&
      ((param_6[2] < *(float *)(iVar3 + 0x18) && (iVar3 = Collide_RecordIfEnabled(param_2,0), iVar3 != 0))))))
  {
    if (((*(byte *)(iVar3 + 0x10) & 8) != 0) && (param_4 < *param_5)) {
      *param_5 = param_4;
    }
    UpdateNearestNibbleDeltas_IfCloser(param_6,param_7,param_8,param_9);
    if (*(int *)(iVar3 + 0x30) != 0) {
      param_6 = (float *)0x0;
      puVar4 = (ushort *)(*(int *)(param_1 + 0x13c) + *(int *)(iVar3 + 0x2c) * 8 + 2);
      do {
        uVar1 = *puVar4;
        if ((uVar1 != 0xffff) && (uVar1 != param_3)) {
          CollideNode_RecurseIfPointInAabb((uint)uVar1,param_2,param_4 + 1,param_5,pfVar2,param_7,param_8,param_9);
        }
        param_6 = (float *)((int)param_6 + 1);
        puVar4 = puVar4 + 4;
      } while (param_6 < *(uint *)(iVar3 + 0x30));
    }
  }
  return;
}


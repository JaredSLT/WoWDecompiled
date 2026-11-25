
void __fastcall FrameScriptObject_VariableList_Destroy(byte param_1)

{
  int *piVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  uint unaff_EDI;
  
  iVar2 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                   CONCAT11((char)((uint)unaff_EBX >> 8) >> (param_1 & 0x1f),(char)unaff_EBX));
  do {
    FrameScriptObject_Variable_UnlinkNode();
    while ((uVar3 = *(uint *)(unaff_ESI + 8), (uVar3 & 1) != 0 || (uVar3 == 0))) {
      unaff_EDI = unaff_EDI + 1;
      iVar2 = iVar2 + 0xc;
      if (DAT_00cf5340 <= unaff_EDI) {
        uVar3 = 0;
        if (DAT_00cf5340 != 0) {
          do {
            FrameScriptObject_Variable_UnlinkAllAndSentinel();
            uVar3 = uVar3 + 1;
          } while (uVar3 < DAT_00cf5340);
        }
        uVar3 = DAT_00cf5334;
        if (DAT_00cf5344 != 0) {
          SMem3_FreeLockedAlways1(DAT_00cf5344,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
          uVar3 = DAT_00cf5334;
        }
        while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
          iVar2 = *(int *)(DAT_00cf532c + uVar3);
          piVar1 = (int *)(DAT_00cf532c + uVar3);
          if (iVar2 != 0) {
            uVar3 = piVar1[1];
            if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
              *(int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4))) = iVar2;
              *(int *)(*piVar1 + 4) = piVar1[1];
              *piVar1 = 0;
              piVar1[1] = 0;
              uVar3 = DAT_00cf5334;
            }
            else {
              *(int *)(uVar3 & 0xfffffffe) = iVar2;
              *(int *)(*piVar1 + 4) = piVar1[1];
              *piVar1 = 0;
              piVar1[1] = 0;
              uVar3 = DAT_00cf5334;
            }
          }
        }
        if (DAT_00cf5330 != 0) {
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar1 = (int *)((int)&DAT_00cf5330 + (uVar3 - *(int *)(DAT_00cf5330 + 4)));
          }
          else {
            piVar1 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar1 = DAT_00cf5330;
          *(uint *)(DAT_00cf5330 + 4) = DAT_00cf5334;
          DAT_00cf5330 = 0;
          DAT_00cf5334 = 0;
        }
        return;
      }
      unaff_ESI = iVar2 + DAT_00cf5344;
    }
    TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar3);
  } while( true );
}



void __fastcall GameObject_C_DetachRiders589(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = WorldFrame_GetCamera();
  uVar3 = thunk_ServerLink_TruncTickOrTsc();
  uVar5 = *(uint *)(param_1 + 0x1c);
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 4 + uVar5);
    if ((*(int *)(iVar2 + 0x88) == **(int **)(uVar5 + 0x30)) &&
       (*(int *)(iVar2 + 0x8c) == (*(int **)(uVar5 + 0x30))[1])) {
      CameraClip_SetAttachGuid(0,0);
    }
    iVar4 = TheTypedLookup(**(undefined4 **)(uVar5 + 0x30),(*(undefined4 **)(uVar5 + 0x30))[1],0x589
                          );
    if ((**(int **)(iVar4 + 8) == DAT_00c4da98) && ((*(int **)(iVar4 + 8))[1] == DAT_00c4da9c)) {
      PlayerMove_InsertEventKind6(uVar3);
    }
    else {
      Movement_Relink118IfLive();
    }
    Movement_SendHeartbeat0xee(0,0);
    uVar5 = uVar1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    GameObject_Transport_UnlinkListNode();
  }
  thunk_GameObject_Type14_ReleaseField10();
  return;
}


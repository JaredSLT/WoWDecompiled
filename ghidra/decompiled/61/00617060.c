
void Movement_C_PrepThenDrainMoveEvents(void)

{
  MoveSpline_DropUnlinkClearTransport();
  CPlayerMoveEvent_DrainList();
  return;
}


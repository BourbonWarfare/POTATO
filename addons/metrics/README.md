# Metrics experiments

Register once on the dedicated server. Registration and stopping update the server profile and apply across missions:

```sqf
["performance", { [diag_fps] }, 5, {alive player}] call potato_metrics_fnc_experiment_register;
["performance"] call potato_metrics_fnc_experiment_stop;
```

The fourth argument defaults to `{true}`. The optional fifth argument is an expiration in `systemTimeUTC` format. A rate of `0` samples every frame. The collector and condition run on the client and must not depend on server-local variables.

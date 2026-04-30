using GLMakile, CSV, DataFrames

traj = CSV.read("turn_traj.csv", DataFrame)

fig = Figure(resolution = (900, 700), backgroundcolor = :black)
ax  = Axis(fig[1,1],
    xlabel = "X (m)", ylabel = "Y (m)",
    title  = "MiniAD — Bicycle Model Trajectory",
    backgroundcolor = :black)

lines!(ax, traj.x, traj.y, color = traj.v,
    colormap = :turbo, linewidth = 3)

# 起点终点
scatter!(ax, [traj.x[1]],   [traj.y[1]],   color=:lime,  markersize=15)
scatter!(ax, [traj.x[end]], [traj.y[end]], color=:cyan,  markersize=12)

Colorbar(fig[1,2], limits=(minimum(traj.v), maximum(traj.v)),
    colormap=:turbo, label="速度 (m/s)")

display(fig)